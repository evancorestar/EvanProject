//240123 #include "NUC029xDE.h"
#include "CS_gem3.h"

#include "stdio.h"
//#include "gpio.h"
#include <stdbool.h>
#include "string.h"

//240123 #include "main_sys.h"
//240123 #include "main_sub.h"
//240123 #include "uartpkghandler.h"
//240123 #include "uart_console.h"


typedef enum __eGem3PacketIndex__
{
	keGetHeader = 0,
	keGetClass,
	keGetMsgID,
	keGetLength,
	keGetData,
	keGetChecksum,
	keGetEndCode
} _eGem3_RxState;
typedef enum __uartError__
{
    kUartErrNone    = 0xFF,
    kUartNoneCmd    = 0,        // 0
    kUartErrPara,               // 1
    kUartErrCksum,              // 2
    kUartErrLength,             // 3
    kErrMode,                   // 4  模式
    kNoSupport,                 // 5  CMD
    kBusy,                      // 6
    kLwrTimeOut,                // 7
    kLwrModelError              // 8  型號錯誤
}_uartError_;

typedef struct{
    uint8_t  payloadLen;					//full wraped package length;
    uint8_t  chrpayloadbuf[kGem3PayloadSize];
}_pkgInFormat_;

typedef struct __uartParsingInfo__
{
	  _eGem3_RxState  _state;
    _uartError_     _error;
    _pkgInFormat_   _pkg;
	  uint8_t         dataLen;
    uint8_t         escape;
	  uint8_t         checksum;
}_uartParsingInfo_;

typedef struct
{
	  uint8_t        status;
	  uint8_t        delay_ms;
	  uint16_t       cmd;
    _pkgInFormat_  _pkg;
}_gem3_Package_;


_gem3_s_ _m_gem3;

//===============================================================================
static void gem3RespErrReason(_errCode_ * err , uint8_t * reason)
{
	  err->status  = 1;
	  err->errCode = *reason;
}
// ----------------------------------
// System Messages ------------------
static void gem3RxEvt_System(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_sys_PowerUp:             _m_gem3._sys._evtPowerUp.status = 1; 	 break;
		case kGem3Id_evt_sys_Shutdown:	          _m_gem3._sys._evtShutdown.status = 1;  break;
		case kGem3Id_evt_sys_BootloaderInitiated:
        gem3RespErrReason(&_m_gem3._sys._evtBootloader, &_packet->chrpayloadbuf[keGetData]);			
		  break;
		}
}
static void gem3RxResp_System(_pkgInFormat_ * _packet)
{
	  uint8_t * dataIdx = &_packet->chrpayloadbuf[keGetData];
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
    case kGem3Id_sys_Ping:  	               _m_gem3._sys._ping.status = 1;		                          break;
		case kGem3Id_sys_Shutdown:               gem3RespErrReason(&_m_gem3._sys._shutdown, dataIdx);			  break;
		case kGem3Id_sys_GetGemModuleVersionVersionInformation:
        _m_gem3._sys._info.status = 1;
		    memcpy(&_m_gem3._sys._info.vendorID, dataIdx, 12);
			break;
		case kGem3Id_sys_Restar:                 gem3RespErrReason(&_m_gem3._sys._restart, dataIdx);				break;
    case kGem3Id_sys_GetSerialNumber:
			  _m_gem3._sys._serialNum.status = 1;
		    memcpy(&_m_gem3._sys._serialNum.errCode , dataIdx, 9);
			break;
    case kGem3Id_sys_DisableGemHciInterface: gem3RespErrReason(&_m_gem3._sys._disGEM_HCI, dataIdx); 	  break;
    case kGem3Id_sys_ConfigureBaudrate:      gem3RespErrReason(&_m_gem3._sys._cfgBaudRate, dataIdx);		break;
    case kGem3Id_sys_StartRadioTest:		     gem3RespErrReason(&_m_gem3._sys._stRadioTest, dataIdx);		break;
    case kGem3Id_sys_StopRadioTest:		       gem3RespErrReason(&_m_gem3._sys._spRadioTest, dataIdx);		break;
    case kGem3Id_sys_InitBootloader:         gem3RespErrReason(&_m_gem3._sys._initBootloader, dataIdx);	break;
		}
}
// ----------------------------------
// Hardware Messages ----------------
static void gem3RxResp_Hardware(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
    case kGem3Id_Hw_GetIoConfiguration:{
		    uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._hwMsg._getIO.status = 1;
		    if(len > sizeof(_m_gem3._hwMsg._getIO.ioCfg)){
					  _m_gem3._hwMsg._getIO.status = 2;          //error length
					  len = sizeof(_m_gem3._hwMsg._getIO.ioCfg);
				}
				memset(&_m_gem3._hwMsg._getIO.ioCfg, 0, sizeof(_ioCfg_)-1); //240201 3
		    memcpy(&_m_gem3._hwMsg._getIO.ioCfg, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
    case kGem3Id_Hw_SetPinIoConfiguration:
			  _m_gem3._hwMsg._setIO.status  = 1;
		    _m_gem3._hwMsg._setIO.errCode = _packet->chrpayloadbuf[keGetData];
		  break;

    case kGem3Id_Hw_GetLowFrequencyClockConfiguration:
			  _m_gem3._hwMsg._getLowFreq.status = 1;
		    _m_gem3._hwMsg._getLowFreq.data   = _packet->chrpayloadbuf[keGetData];
		  break;		
	  }
}
// ----------------------------------
// Bluetooth Control Messages -------
static void gem3RxEvt_BleControl(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_bleCtl_AdvertisingTimedOut:
			  _m_gem3._bleCtl._evtAdvTimeOut.status = 1;
			break;

		case kGem3Id_evt_bleCtl_CentralConnected:{
			  _m_gem3._bleCtl._evtCtlCon.status    = 1;
        _m_gem3._bleCtl._evtCtlCon.handel    = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1] << 8);
        _m_gem3._bleCtl._evtCtlCon.pAddrType = _packet->chrpayloadbuf[keGetData+2];
			  for(uint8_t i=0; i<6; i++)
            _m_gem3._bleCtl._evtCtlCon.pAddr[i] = _packet->chrpayloadbuf[keGetData+3 + i];
			  _m_gem3._bleCtl._evtCtlCon.deviceType = _packet->chrpayloadbuf[keGetData+9];
		  }break;

		case kGem3Id_evt_bleCtl_CentralDisconnected:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
		    if(len){//multiconnect
			      _m_gem3._bleCtl._evtMultCtlDisCon.status = 1;
					  _m_gem3._bleCtl._evtMultCtlDisCon.reason = _packet->chrpayloadbuf[keGetData];
					  _m_gem3._bleCtl._evtMultCtlDisCon.conIdx = _packet->chrpayloadbuf[keGetData+1] + (_packet->chrpayloadbuf[keGetData+2] << 8);
		    }else{
					  _m_gem3._bleCtl._evtCtlDisCon.status = 1;
					  _m_gem3._bleCtl._evtCtlDisCon.data   = _packet->chrpayloadbuf[keGetData];
				}
			}break;
		
		case kGem3Id_evt_bleCtl_ReconnectionAttemptTimeout:
			  _m_gem3._bleCtl._evtReConAttTimeout.status = 1;
			break;
		}
}

static void gem3RxResp_BleControl(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
    case kGem3Id_bleCtl_StartAdvertising:
		    _m_gem3._bleCtl._stAdv.status  = 1;
		    _m_gem3._bleCtl._stAdv.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
    case kGem3Id_bleCtl_StopAdvertising:
		    _m_gem3._bleCtl._spAdv.status  = 1;
		    _m_gem3._bleCtl._spAdv.errCode = _packet->chrpayloadbuf[keGetData];
		  break;

    case kGem3Id_bleCtl_GetBluetoothState:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
		    if(len){//multiconnect
			      _m_gem3._bleCtl._multState.status = 1;
		        _m_gem3._bleCtl._multState.state  = _packet->chrpayloadbuf[keGetData];
					  _m_gem3._bleCtl._multState.conIdx = _packet->chrpayloadbuf[keGetData+1] + (_packet->chrpayloadbuf[keGetData+2] << 8);
				}else{
					  _m_gem3._bleCtl._state.status = 1;
					  _m_gem3._bleCtl._state.data   = _packet->chrpayloadbuf[keGetData];
				}
		  }break;
		
    case kGem3Id_bleCtl_DisconnectCentral:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
		    if(len){//multiconnect
			      _m_gem3._bleCtl._multDisconnect.status = 1;
		        _m_gem3._bleCtl._multDisconnect.state  = _packet->chrpayloadbuf[keGetData];
					  _m_gem3._bleCtl._multDisconnect.conIdx = _packet->chrpayloadbuf[keGetData+1] + (_packet->chrpayloadbuf[keGetData+2] << 8);
				}else{
					  _m_gem3._bleCtl._disconnect.status = 1;
					  _m_gem3._bleCtl._disconnect.data   = _packet->chrpayloadbuf[keGetData];
				}
		  }break;
		
		case kGem3Id_bleCtl_MultipleBleConnectionsEnable:
			  _m_gem3._bleCtl._enMultCon.status = 1;   //240202 1
		    _m_gem3._bleCtl._enMultCon.data   = _packet->chrpayloadbuf[keGetData];
			break;

		case kGem3Id_bleCtl_GetMultipleleConnectionsState:
			  _m_gem3._bleCtl._multConState.status = 1;      //240202 1
		    _m_gem3._bleCtl._multConState.data   = _packet->chrpayloadbuf[keGetData];
			break;
	  }
}

// ----------------------------------
// Bluetooth configuration Messages -
static void gem3RxResp_BleConfiguration(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_bleCfg_GetDeviceName:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleCfg._name.status = 1;
			  if(len>kundefNum)  len = kundefNum;
			  memset(&_m_gem3._bleCfg._name.name, 0, kundefNum);//240201 3
		    memcpy(&_m_gem3._bleCfg._name.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case kGem3Id_bleCfg_SetDeviceName:
			  _m_gem3._bleCfg._setName.status  = 1;
		    _m_gem3._bleCfg._setName.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleCfg_GetAdvertisingRateTimeout:
			  _m_gem3._bleCfg._getAdvRate.status        = 1;
			  _m_gem3._bleCfg._getAdvRate.fastItv       = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleCfg._getAdvRate.fastTimeout   = _packet->chrpayloadbuf[keGetData+2] + (_packet->chrpayloadbuf[keGetData+3]<<8);
		    _m_gem3._bleCfg._getAdvRate.normalItv     = _packet->chrpayloadbuf[keGetData+4] + (_packet->chrpayloadbuf[keGetData+5]<<8);
		    _m_gem3._bleCfg._getAdvRate.normalTimeout = _packet->chrpayloadbuf[keGetData+6] + (_packet->chrpayloadbuf[keGetData+7]<<8);
			break;
		
		case kGem3Id_bleCfg_SetAdvertisingRateTimeout:
			  _m_gem3._bleCfg._setAdvRate.status  = 1;
		    _m_gem3._bleCfg._setAdvRate.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleCfg_GetDeviceAddress:
        _m_gem3._bleCfg._getDevAddr.status   = 1;
		    _m_gem3._bleCfg._getDevAddr.addrType = _packet->chrpayloadbuf[keGetData];
		    memcpy(&_m_gem3._bleCfg._getDevAddr.address, &_packet->chrpayloadbuf[keGetData+1], 6);
			break;
		
		case kGem3Id_bleCfg_SetDeviceAddress:
			  _m_gem3._bleCfg._setDevAddr.status  = 1;
		    _m_gem3._bleCfg._setDevAddr.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleCfg_GetRadioTransmitPower:
			  _m_gem3._bleCfg._getTxpower.status = 1;
		    _m_gem3._bleCfg._getTxpower.data   = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleCfg_SetRadioTransmitPower:
			  _m_gem3._bleCfg._setTxpower.status  = 1;
		    _m_gem3._bleCfg._setTxpower.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleCfg_GetConnectionInterval:
			  _m_gem3._bleCfg._conInterval.status  = 1;
		    _m_gem3._bleCfg._conInterval.itvMin = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleCfg._conInterval.itvMax = _packet->chrpayloadbuf[keGetData+2] + (_packet->chrpayloadbuf[keGetData+3]<<8);
		 	break;
		
		case kGem3Id_bleCfg_SetConnectionInterval:
			  _m_gem3._bleCfg._setConItv.status  = 1;
		    _m_gem3._bleCfg._setConItv.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleCfg_GetManufacturerSpecificAdvertisitngData:
			  _m_gem3._bleCfg._mfAdv.status = 1;
		    memcpy(&_m_gem3._bleCfg._mfAdv.data, &_packet->chrpayloadbuf[keGetData], 8);
			break;
		
		case kGem3Id_bleCfg_SetManufacturerSpecificAdvertisitngData:
			  _m_gem3._bleCfg._setMfAdv.status  = 1;
		    _m_gem3._bleCfg._setMfAdv.errCode = _packet->chrpayloadbuf[keGetData];
  		break;
		}
}
// ----------------------------------
// Bluetooth Serviceconfiguration ---
static void gem3RxResp_BleService(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_bleSvc_GetManufacturerNameString:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getMfcName.status = 1;
			  if(len>kundefNum)  len = kundefNum;
			  memset(&_m_gem3._bleSvc._getMfcName.name, 0, kundefNum);//240201 3
		    memcpy(&_m_gem3._bleSvc._getMfcName.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case kGem3Id_bleSvc_SetManufacturerNameString:
		    _m_gem3._bleSvc._setName.status  = 1;
		    _m_gem3._bleSvc._setName.errCode = _packet->chrpayloadbuf[keGetData];
  		break;
		
		case kGem3Id_bleSvc_GetModelNumberString:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getModelNum.status = 1;
			  if(len>kundefNum)  len = kundefNum;
			  memset(&_m_gem3._bleSvc._getModelNum.name, 0, kundefNum);//240201 3
		    memcpy(&_m_gem3._bleSvc._getModelNum.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case kGem3Id_bleSvc_SetModelNumberString:
				_m_gem3._bleSvc._setModelNum.status  = 1;
		    _m_gem3._bleSvc._setModelNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_GetSerialNumberString:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getSerialNum.status = 1;
			  if(len>kundefNum)  len = kundefNum;
			  memset(&_m_gem3._bleSvc._getSerialNum.name, 0, kundefNum);//240201 3
		    memcpy(&_m_gem3._bleSvc._getSerialNum.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case kGem3Id_bleSvc_SetSerialNumberString:
				_m_gem3._bleSvc._setSerialNum.status  = 1;
		    _m_gem3._bleSvc._setSerialNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_GetHardwareRevision:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getHwRevNum.status = 1;
			  if(len>kundefNum)  len = kundefNum;
			  memset(&_m_gem3._bleSvc._getHwRevNum.name, 0, kundefNum);//240201 3
		    memcpy(&_m_gem3._bleSvc._getHwRevNum.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case kGem3Id_bleSvc_SetHardwareRevision:
				_m_gem3._bleSvc._setHwRevNum.status  = 1;
		    _m_gem3._bleSvc._setHwRevNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_GetFirmwareRevisionString:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getFwRevNum.status = 1;
			  if(len>kundefNum)  len = kundefNum;
			  memset(&_m_gem3._bleSvc._getFwRevNum.name, 0, kundefNum);//240201 3
		    memcpy(&_m_gem3._bleSvc._getFwRevNum.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case kGem3Id_bleSvc_SetFirmwareRevisionString:
				_m_gem3._bleSvc._setFwRevNum.status  = 1;
		    _m_gem3._bleSvc._setFwRevNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_GetBatteryServicecInclude:
				_m_gem3._bleSvc._getBatSerInc.status  = 1;
		    _m_gem3._bleSvc._getBatSerInc.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_SetBatteryServicecInclude:
				_m_gem3._bleSvc._setBatSerInc.status  = 1;
		    _m_gem3._bleSvc._setBatSerInc.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_GetReportBatteryLevel:
				_m_gem3._bleSvc._getBatLevel.status  = 1;
		    _m_gem3._bleSvc._getBatLevel.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_SetReportBatteryLevel:
				_m_gem3._bleSvc._setBatLevel.status  = 1;
		    _m_gem3._bleSvc._setBatLevel.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_GetPnpID:
			  _m_gem3._bleSvc._getPnpID.status     = 1;
		    _m_gem3._bleSvc._getPnpID.vSourceID  = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._bleSvc._getPnpID.vendorID   = _packet->chrpayloadbuf[keGetData+1] + (_packet->chrpayloadbuf[keGetData+2]<<8);
		    _m_gem3._bleSvc._getPnpID.productID  = _packet->chrpayloadbuf[keGetData+3] + (_packet->chrpayloadbuf[keGetData+4]<<8);
		    _m_gem3._bleSvc._getPnpID.productVer = _packet->chrpayloadbuf[keGetData+5] + (_packet->chrpayloadbuf[keGetData+6]<<8);
			break;
		
		case kGem3Id_bleSvc_SetPnpID:
				_m_gem3._bleSvc._setPnpID.status  = 1;
		    _m_gem3._bleSvc._setPnpID.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_GetBikeSpeedAndCadenceServiceInclude:
				_m_gem3._bleSvc._getBscsInc.status  = 1;
		    _m_gem3._bleSvc._getBscsInc.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_SetBikeSpeedAndCadenceServiceInclude:
				_m_gem3._bleSvc._setBscsInc.status  = 1;
		    _m_gem3._bleSvc._setBscsInc.errCode = _packet->chrpayloadbuf[keGetData];
  		break;
		
		case kGem3Id_bleSvc_GetBikePowerServiceInclude:
				_m_gem3._bleSvc._getBpwsInc.status  = 1;
		    _m_gem3._bleSvc._getBpwsInc.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_bleSvc_SetBikePowerServiceInclude:
				_m_gem3._bleSvc._setBpwsInc.status  = 1;
		    _m_gem3._bleSvc._setBpwsInc.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		}
}
// ----------------------------------
// Bluetooth Receiver ---------------
static void gem3RxEvt_BleReceiver(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_bleRcv_DeviceDiscovered:{
			  uint8_t idx = keGetData;
			  _m_gem3._bleRcv._evtDevDiscovered.status = 1;
		    _m_gem3._bleRcv._evtDevDiscovered.serID  = _packet->chrpayloadbuf[idx] + (_packet->chrpayloadbuf[idx+1]<<8);
			  idx += 2;
        for(uint8_t i=0; i<6; i++)
		        _m_gem3._bleRcv._evtDevDiscovered.addr[i] = _packet->chrpayloadbuf[idx++]; //240123 bug , chang idx 
		    _m_gem3._bleRcv._evtDevDiscovered.nameType = _packet->chrpayloadbuf[idx++];    //240422 missing bug
			  _m_gem3._bleRcv._evtDevDiscovered.nameLen = _packet->chrpayloadbuf[idx++];
        uint8_t len = _m_gem3._bleRcv._evtDevDiscovered.nameLen;//? rev different
			  memset(&_m_gem3._bleRcv._evtDevDiscovered.name, 0, kundefNum);//240201 3
			  for(uint8_t i=0; i<len; i++)
		        _m_gem3._bleRcv._evtDevDiscovered.name[i] = _packet->chrpayloadbuf[idx++];
			  _m_gem3._bleRcv._evtDevDiscovered.rssi     = _packet->chrpayloadbuf[idx++];
			  
			  if(_packet->chrpayloadbuf[keGetLength] > idx){//240123 bug  
			      _m_gem3._bleRcv._evtDevDiscovered.deviceID = (uint32_t)_packet->chrpayloadbuf[idx]
                                            					           + (_packet->chrpayloadbuf[idx+1]<<8)
                                                       			  	 + (_packet->chrpayloadbuf[idx+2]<<16)
                                            			           	   + (_packet->chrpayloadbuf[idx+3]<<24);
				}
		  }break;
		
		case kGem3Id_evt_bleRcv_DiscoveryTimeout:
			  _m_gem3._bleRcv._evtTimeout.status    = 1;
		    _m_gem3._bleRcv._evtTimeout.serviceID = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
			break;
		
		case kGem3Id_evt_bleRcv_iBeaconDiscovered:{
			  _m_gem3._bleRcv._evtIbeacon.status  = 1;
		    uint8_t len = _packet->chrpayloadbuf[keGetLength]-29-2;
			  memcpy(&_m_gem3._bleRcv._evtIbeacon.addr,  &_packet->chrpayloadbuf[keGetData]   ,  6);
		    memcpy(&_m_gem3._bleRcv._evtIbeacon.cmpID, &_packet->chrpayloadbuf[keGetData+ 6],  2);
				memcpy(&_m_gem3._bleRcv._evtIbeacon.uuid,  &_packet->chrpayloadbuf[keGetData+ 8], 16);
				memcpy(&_m_gem3._bleRcv._evtIbeacon.major, &_packet->chrpayloadbuf[keGetData+24],  2);
				memcpy(&_m_gem3._bleRcv._evtIbeacon.minor, &_packet->chrpayloadbuf[keGetData+26],  2);
		    _m_gem3._bleRcv._evtIbeacon.type = _packet->chrpayloadbuf[keGetData+28];
			  memset(&_m_gem3._bleRcv._evtIbeacon.name, 0, kundefNum);//240102 3
		    memcpy(&_m_gem3._bleRcv._evtIbeacon.name, &_packet->chrpayloadbuf[keGetData+29] ,len);//240201 4 minor bug
		    _m_gem3._bleRcv._evtIbeacon.rssi = _packet->chrpayloadbuf[keGetData+29+len];
				_m_gem3._bleRcv._evtIbeacon.rssi = _packet->chrpayloadbuf[keGetData+30+len];
		  }break;
		
		case kGem3Id_evt_bleRcv_DeviceConnected:
			  _m_gem3._bleRcv._evtDevConn.status  = 1;
			  memcpy(&_m_gem3._bleRcv._evtDevConn.serID, &_packet->chrpayloadbuf[keGetData   ],  2);
		    memcpy(&_m_gem3._bleRcv._evtDevConn.addr,  &_packet->chrpayloadbuf[keGetData+ 2],  6);
			break;
		
		case kGem3Id_evt_bleRcv_DeviceConnectionFailed:
			  _m_gem3._bleRcv._evtDevConnFail.status  = 1;
			  memcpy(&_m_gem3._bleRcv._evtDevConnFail.serID, &_packet->chrpayloadbuf[keGetData   ],  2);
		    _m_gem3._bleRcv._evtDevConnFail.reason = _packet->chrpayloadbuf[keGetData+2];
			break;
		
		case kGem3Id_evt_bleRcv_DeviceDisconnected:
			  _m_gem3._bleRcv._evtDevDisConn.status  = 1;
			  memcpy(&_m_gem3._bleRcv._evtDevDisConn.serID, &_packet->chrpayloadbuf[keGetData   ],  2);
		    _m_gem3._bleRcv._evtDevDisConn.reason = _packet->chrpayloadbuf[keGetData+2];
			break;
		
		case kGem3Id_evt_bleRcv_ConnectedHeartRateMonitorData:
			  _m_gem3._bleRcv._evtHrmData.status  = 1;
		    _m_gem3._bleRcv._evtHrmData.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_evt_bleRcv_ConnectedCyclingPowerData:{
			  uint8_t index = keGetData;
			  _m_gem3._bleRcv._evtCpData.status = 1;
			
		    memcpy(&_m_gem3._bleRcv._evtCpData.instPower,  &_packet->chrpayloadbuf[index]   ,  2); //240703
		    index += 2;
			  memcpy(&_m_gem3._bleRcv._evtCpData.flag,  &_packet->chrpayloadbuf[index]   ,  2);
		    index += 2;

			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0001){
					  memcpy(&_m_gem3._bleRcv._evtCpData.pPowerBalance,  &_packet->chrpayloadbuf[index]   ,  1);
					  index += 1;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0004){
					  memcpy(&_m_gem3._bleRcv._evtCpData.accTorque,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0010){
					  memcpy(&_m_gem3._bleRcv._evtCpData.wheelRevo,  &_packet->chrpayloadbuf[index]   ,  4);
					  index += 4;
					  memcpy(&_m_gem3._bleRcv._evtCpData.wheelTime,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0020){
					  memcpy(&_m_gem3._bleRcv._evtCpData.crankRevo,  &_packet->chrpayloadbuf[index]   ,  4);
					  index += 4;
					  memcpy(&_m_gem3._bleRcv._evtCpData.crankTime,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0040){
					  memcpy(&_m_gem3._bleRcv._evtCpData.maxForce,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
					  memcpy(&_m_gem3._bleRcv._evtCpData.minForce,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0080){
					  memcpy(&_m_gem3._bleRcv._evtCpData.maxTorque,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
					  memcpy(&_m_gem3._bleRcv._evtCpData.minTorque,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0100){
					  memcpy(&_m_gem3._bleRcv._evtCpData.maxAngle,  &_packet->chrpayloadbuf[index]   ,  3);
					  index += 3;
					  memcpy(&_m_gem3._bleRcv._evtCpData.minAngle,  &_packet->chrpayloadbuf[index]   ,  3);
					  index += 3;
				}
				if(_m_gem3._bleRcv._evtCpData.flag & 0x0200){
					  memcpy(&_m_gem3._bleRcv._evtCpData.topDeadSpot,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0400){
					  memcpy(&_m_gem3._bleRcv._evtCpData.bttDeadSpot,  &_packet->chrpayloadbuf[index]   ,  2);
						index += 2;
				}
				if(_m_gem3._bleRcv._evtCpData.flag & 0x0200){
					  memcpy(&_m_gem3._bleRcv._evtCpData.accAeadSpot,  &_packet->chrpayloadbuf[index]   ,  2);
				}
		  }break;

		
		case kGem3Id_evt_bleRcv_ConnectedCyclingSpeedAndCadence:{
			   uint8_t index = keGetData;
				_m_gem3._bleRcv._evtCscData.status  = 1;
		    _m_gem3._bleRcv._evtCscData.flag    = _packet->chrpayloadbuf[index++];
			  if(_m_gem3._bleRcv._evtCscData.flag & 0x01){
					  memcpy(&_m_gem3._bleRcv._evtCscData.wheelRevo,  &_packet->chrpayloadbuf[index]   ,  4);
					  index += 4;
					  memcpy(&_m_gem3._bleRcv._evtCscData.wheelTime,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
				if(_m_gem3._bleRcv._evtCscData.flag & 0x02){
				    memcpy(&_m_gem3._bleRcv._evtCscData.crankRevo,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
					  memcpy(&_m_gem3._bleRcv._evtCscData.crankTime,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
		  }break;
		
		case kGem3Id_evt_bleRcv_ConnectedDeviceBatteryStatusUpdated:
			  _m_gem3._bleRcv._evtBattData.status  = 1;
		    memcpy(&_m_gem3._bleRcv._evtBattData.serID,  &_packet->chrpayloadbuf[keGetLength]   ,  2);
		    _m_gem3._bleRcv._evtBattData.reason = _packet->chrpayloadbuf[keGetLength+2];
			break;
		}
}

static void gem3RxResp_BleReceiver(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_bleRcv_StartDiscovery:
			  _m_gem3._bleRcv._stDiscovery.status  = 1;
		    _m_gem3._bleRcv._stDiscovery.serID   = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleRcv._stDiscovery.errCode = _packet->chrpayloadbuf[keGetData+2];
			break;

		case kGem3Id_bleRcv_StopDiscovery:
			  _m_gem3._bleRcv._spDiscovery.status  = 1;
		    _m_gem3._bleRcv._spDiscovery.serID   = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleRcv._spDiscovery.errCode = _packet->chrpayloadbuf[keGetData+2];
			break;

		case kGem3Id_bleRcv_StartiBeaconDiscovery:
        _m_gem3._bleRcv._stiBeacon.status  = 1;
		    _m_gem3._bleRcv._stiBeacon.errCode = _packet->chrpayloadbuf[keGetData];
		  break;

		case kGem3Id_bleRcv_ConnectDevice:
			  _m_gem3._bleRcv._connectDevice.status  = 1;
		    _m_gem3._bleRcv._connectDevice.serID   = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleRcv._connectDevice.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;

		case kGem3Id_bleRcv_DisconnectDevice:
			  _m_gem3._bleRcv._disconDevice.status  = 1;
		    _m_gem3._bleRcv._disconDevice.serID   = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleRcv._disconDevice.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		}
}
// ----------------------------------
// Serial Data Service --------------
static void gem3RxEvt_SerialDataService(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_sds_SerialDataReceived:{
        uint8_t len = _packet->chrpayloadbuf[keGetLength];
				Gem3_sds_rx_len=len;		// evan
				_m_gem3._serialService._evtReceived.status  = 1;
			  memcpy(&_m_gem3._serialService._evtReceived.data,  &_packet->chrpayloadbuf[keGetData] , len);
		  }break;
		
		case kGem3Id_evt_sds_TransmitComplete:
			  _m_gem3._serialService._evtTxComplete.status  = 1;
			break;
		
		case kGem3Id_evt_sds_TransmitFailed:
			  _m_gem3._serialService._evtTxFail.status  = 1;
			break;
		
		case kGem3Id_evt_sds_SerialCommunicationStarted:
				_m_gem3._serialService._evtCommStart.status  = 1;
			  memcpy(&_m_gem3._serialService._evtCommStart.data,  &_packet->chrpayloadbuf[keGetData] , 2);
			break;
		
		case kGem3Id_evt_sds_SerialCommunicationsStoped:
			   _m_gem3._serialService._evtCommStop.status  = 1;
			break;
		
		case kGem3Id_evt_sds_SerialMtuSizeChanged:
				_m_gem3._serialService._evtMtuSizeUpdate.status  = 1;
			  memcpy(&_m_gem3._serialService._evtMtuSizeUpdate.data,  &_packet->chrpayloadbuf[keGetData] , 2);
			break;
		}
}

static void gem3RxResp_SerialDataService(_pkgInFormat_ * _packet)
{
		  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_sds_SendSerialData:
			  _m_gem3._serialService._sendSerialData.status  = 1;
		    _m_gem3._serialService._sendSerialData.errCode = _packet->chrpayloadbuf[keGetData];
		  break;

		case kGem3Id_sds_RequestMaximumSendLength:
			  _m_gem3._serialService._getMaxSendLen.status  = 1;
		    memcpy(&_m_gem3._serialService._getMaxSendLen.data,  &_packet->chrpayloadbuf[keGetData]   ,  2);
			break;
		
  #ifdef kModule_GEM2	
		case kGem3Id_sds_EnableConnectionValidation://only gem2
				_m_gem3._serialService._enVerified.status  = 1;
		    _m_gem3._serialService._enVerified.errCode = _packet->chrpayloadbuf[keGetData];
			break;
	#endif
		
		case kGem3Id_sds_GetVerifiedConnectionState:
			  _m_gem3._serialService._getVerified.status  = 1;
		   _m_gem3._serialService._getVerified.data = _packet->chrpayloadbuf[keGetData];
			break;
		}
}

// ----------------------------------
// Ant+ Control ---------------------
static void gem3RxEvt_AntControl(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_antCtl_ProfileFrequencyDiversityUpdate:
			  _m_gem3._antCtl._evtFreqDiv.status    = 1;
		    _m_gem3._antCtl._evtFreqDiv.profileID = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antCtl._evtFreqDiv.mode      = _packet->chrpayloadbuf[keGetData+1];
		    _m_gem3._antCtl._evtFreqDiv.chanA     = _packet->chrpayloadbuf[keGetData+2];		
				_m_gem3._antCtl._evtFreqDiv.chanB     = _packet->chrpayloadbuf[keGetData+3];
      break;			
		}
}

static void gem3RxResp_AntControl(_pkgInFormat_ * _packet)
{
		switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_antCtl_GetAntProfileEnable:
			  _m_gem3._antCtl._getPfEnable.status    = 1;
		    _m_gem3._antCtl._getPfEnable.profileID = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antCtl._getPfEnable.enable    = _packet->chrpayloadbuf[keGetData+1];
			break;
		
		case kGem3Id_antCtl_SetAntProfileEnable:
			  _m_gem3._antCtl._setPfEnable.status    = 1;
		    _m_gem3._antCtl._setPfEnable.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_antCtl_GetAntProfileFrequencyDiversitySetting:
			  _m_gem3._antCtl._getFreqDiv.status    = 1;
		    _m_gem3._antCtl._getFreqDiv.result    = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antCtl._getFreqDiv.profileID = _packet->chrpayloadbuf[keGetData+1];
		    _m_gem3._antCtl._getFreqDiv.mode      = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antCtl._getFreqDiv.chanA     = _packet->chrpayloadbuf[keGetData+3];		
				_m_gem3._antCtl._getFreqDiv.chanB     = _packet->chrpayloadbuf[keGetData+4];	
			break;
		
		case kGem3Id_antCtl_SetAntProfileFrequencyDiversitySetting:
			  _m_gem3._antCtl._setFreqDiv.status    = 1;
		    _m_gem3._antCtl._setFreqDiv.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		}
}

// ----------------------------------
// Ant+ Configuration ---------------
static void gem3RxResp_AntConfiguration(_pkgInFormat_ * _packet)
{
		switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_antCfg_GetDeviceNumber:
			  _m_gem3._antCfg._getDevNum.status  = 1;
		    _m_gem3._antCfg._getDevNum.numType = _packet->chrpayloadbuf[keGetData];
		    memcpy(&_m_gem3._antCfg._getDevNum.number,  &_packet->chrpayloadbuf[keGetData+1]   ,  3);
			break;
		
		case kGem3Id_antCfg_SetDeviceNumber:
			  _m_gem3._antCfg._setDevNum.status  = 1;
		    _m_gem3._antCfg._setDevNum.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antCfg_GetRadioTransmitPower:
			  _m_gem3._antCfg._getTranPower.status  = 1;
		    _m_gem3._antCfg._getTranPower.data    = _packet->chrpayloadbuf[keGetData];
  		break;	
		
		case kGem3Id_antCfg_SetRadioTransmitPower:
			  _m_gem3._antCfg._setTranPower.status  = 1;
		    _m_gem3._antCfg._setTranPower.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antCfg_GetReportBatteryLevel:
			  _m_gem3._antCfg._getBatteryLevl.status  = 1;
		    _m_gem3._antCfg._getBatteryLevl.batteryStatus = _packet->chrpayloadbuf[keGetData];
		    memcpy(&_m_gem3._antCfg._getBatteryLevl.voltage,  &_packet->chrpayloadbuf[keGetData+1]   ,  2);
		  break;
		
		case kGem3Id_antCfg_SetReportBatteryLevel:
			  _m_gem3._antCfg._setBatteryLevl.status  = 1;
		    _m_gem3._antCfg._setBatteryLevl.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antCfg_GetHardwareVersion:
			  _m_gem3._antCfg._getHwVer.status  = 1;
		    _m_gem3._antCfg._getHwVer.data    = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antCfg_SetHardwareVersion:
			  _m_gem3._antCfg._setHwVer.status  = 1;
		    _m_gem3._antCfg._setHwVer.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antCfg_GetManufacturerIdentifier:
			  _m_gem3._antCfg._manufID.status  = 1;
		    memcpy(&_m_gem3._antCfg._manufID.manufID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		  break;
		
		case kGem3Id_antCfg_SetManufacturerIdentifier:
			  _m_gem3._antCfg._setmanufID.status  = 1;
		    _m_gem3._antCfg._setmanufID.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antCfg_GetModelNumber:
				_m_gem3._antCfg._modelID.status  = 1;
		    memcpy(&_m_gem3._antCfg._modelID.manufID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		  break;
		
		case kGem3Id_antCfg_SetModelNumber:
			  _m_gem3._antCfg._setModelID.status  = 1;
		    _m_gem3._antCfg._setModelID.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antCfg_GetSoftwareVersion:
			  _m_gem3._antCfg._swVer.status  = 1;
		    _m_gem3._antCfg._swVer.main = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antCfg._swVer.supplemental = _packet->chrpayloadbuf[keGetData+1];
		  break;
		
		case kGem3Id_antCfg_SetSoftwareVersion: 
			  _m_gem3._antCfg._setSwVer.status  = 1;
		    _m_gem3._antCfg._setSwVer.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antCfg_GetSerialNumber:
			  _m_gem3._antCfg._antSrNum.status  = 1;
		    memcpy(&_m_gem3._antCfg._antSrNum.srNumber,  &_packet->chrpayloadbuf[keGetData]   ,  4);
		  break;

		case kGem3Id_antCfg_SetSerialNumber:
			  _m_gem3._antCfg._setAntsrNum.status  = 1;
		    _m_gem3._antCfg._setAntsrNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		}
}

// ----------------------------------
// Ant+ Receiver --------------------
static void gem3RxEvt_AntReceiver(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_antRcv_DeviceDiscovered:
			  _m_gem3._antRcv._evtDiscovery.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtDiscovery.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._antRcv._evtDiscovery.number,  &_packet->chrpayloadbuf[keGetData+2]   ,  4);
        _m_gem3._antRcv._evtDiscovery.rssi    = _packet->chrpayloadbuf[keGetData+6];
			break;
		
		//case kGem3Id_evt_antRcv_DeviceDiscoveredDpc:
		//  break;
		
		case kGem3Id_evt_antRcv_DiscoveryTimeout:
			  _m_gem3._antRcv._evtDcrTimeout.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtDcrTimeout.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
			break;
		
		case kGem3Id_evt_antRcv_DeviceConnected:
			  _m_gem3._antRcv._evtConnected.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtConnected.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
	      memcpy(&_m_gem3._antRcv._evtConnected.number,  &_packet->chrpayloadbuf[keGetData+2]   ,  4);
		  break;
		
		case kGem3Id_evt_antRcv_ConnectDeviceTimeout:
			  _m_gem3._antRcv._evtConTimeout.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtConTimeout.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
  		break;
		
		case kGem3Id_evt_antRcv_DeviceDisconnected:
			  _m_gem3._antRcv._evtDisconnected.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtDisconnected.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._evtDisconnected.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case kGem3Id_evt_antRcv_AcknowledgedMessage:
			  _m_gem3._antRcv._evtAckMsg.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtAckMsg.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._evtAckMsg.errCode = _packet->chrpayloadbuf[keGetData+2];

  		break;
		
		case kGem3Id_evt_antRcv_ConnectedDeviceSerialNumberUpdated:
			  _m_gem3._antRcv._evtConnDevSerNumUd.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtConnDevSerNumUd.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        memcpy(&_m_gem3._antRcv._evtConnDevSerNumUd.number,    &_packet->chrpayloadbuf[keGetData+2]   ,  4);
      break;
		
		//case kGem3Id_evt_antRcv_ConnectedDeviceBatteryStatusUpdated: break;
		
		case kGem3Id_evt_antRcv_ConnectedHeartRateMonitorData:
			  _m_gem3._antRcv._evtHeartRate.status  = 1;
		    _m_gem3._antRcv._evtHeartRate.data    = _packet->chrpayloadbuf[keGetData];
  		break;
		
		case kGem3Id_evt_antRcv_ConnectedPowerSensorData:
			  _m_gem3._antRcv._evtBikePower.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtBikePower.power,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    _m_gem3._antRcv._evtBikePower.cadence  = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antRcv._evtBikePower.evtCount = _packet->chrpayloadbuf[keGetData+3];
        memcpy(&_m_gem3._antRcv._evtBikePower.accPeriod,    &_packet->chrpayloadbuf[keGetData+4]   ,  2);
        memcpy(&_m_gem3._antRcv._evtBikePower.accTorque,    &_packet->chrpayloadbuf[keGetData+6]   ,  2);
			break;
		
		case kGem3Id_evt_antRcv_ConnectedPowerCalibrationResponse:
			  _m_gem3._antRcv._evtBikePowerCali.status  = 1;
		    _m_gem3._antRcv._evtBikePowerCali.response        = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antRcv._evtBikePowerCali.autoZeroSupport = _packet->chrpayloadbuf[keGetData+1];
				_m_gem3._antRcv._evtBikePowerCali.autoZeroEnable  = _packet->chrpayloadbuf[keGetData+2];
        memcpy(&_m_gem3._antRcv._evtBikePowerCali.data,    &_packet->chrpayloadbuf[keGetData+3]   ,  2);
		  break;
		
		case kGem3Id_evt_antRcv_ConnectedBikeSpeedAndDistanceData:
			  _m_gem3._antRcv._evtSpeedDist.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtSpeedDist.speed,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        memcpy(&_m_gem3._antRcv._evtSpeedDist.distance,    &_packet->chrpayloadbuf[keGetData+2]   ,  4);
  	  break;
		
		case kGem3Id_evt_antRcv_ConnectedBikeCadenceData:
			  _m_gem3._antRcv._evtCadence.status  = 1;
		    _m_gem3._antRcv._evtCadence.data    = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_evt_antRcv_ConnectedFecBasicResistanceChange:
			  _m_gem3._antRcv._evtFecResistance.status  = 1;
		    _m_gem3._antRcv._evtFecResistance.data    = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_evt_antRcv_ConnectedFecPowerChange:
			  _m_gem3._antRcv._evtFecPower.status      = 1;
		    _m_gem3._antRcv._evtFecPower.tarPowerLsb = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antRcv._evtFecPower.tarPowerMsb = _packet->chrpayloadbuf[keGetData+1];
		  break;
		
		case kGem3Id_evt_antRcv_ConnectedFecWindResistanceChange:
			  _m_gem3._antRcv._evtFecWin.status       = 1;
		    _m_gem3._antRcv._evtFecWin.winRst       = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antRcv._evtFecWin.winSpeed     = _packet->chrpayloadbuf[keGetData+1];
			  _m_gem3._antRcv._evtFecWin.winDraFactor = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case kGem3Id_evt_antRcv_ConnectedFecTrackResistanceChange:
			  _m_gem3._antRcv._evtFecTrackRst.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtFecTrackRst.grade,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    _m_gem3._antRcv._evtFecTrackRst.newCorRst  = _packet->chrpayloadbuf[keGetData+2];
		   break;

		case kGem3Id_evt_antRcv_ConnectedFecUserConfigurationChange:
			  _m_gem3._antRcv._evtUserConfig.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtUserConfig.userWeight,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._antRcv._evtUserConfig.bccWeight,  &_packet->chrpayloadbuf[keGetData+2]   ,  2);
		    _m_gem3._antRcv._evtUserConfig.bwdOffset  = _packet->chrpayloadbuf[keGetData+4];
		    _m_gem3._antRcv._evtUserConfig.bwd        = _packet->chrpayloadbuf[keGetData+5];	
		   break;
		
		case kGem3Id_evt_antRcv_ConnectedFecFrequencyDiversityRx:
			  _m_gem3._antRcv._evtFreqDivRx.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtFreqDivRx.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    _m_gem3._antRcv._evtFreqDivRx.event  = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antRcv._evtFreqDivRx.freq        = _packet->chrpayloadbuf[keGetData+3];	
			break;
		}
}

static void gem3RxResp_AntReceiver(_pkgInFormat_ * _packet)
{
		  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_antRcv_StartDiscovery:
			  _m_gem3._antRcv._antStDiscovery.status  = 1;
		    memcpy(&_m_gem3._antRcv._antStDiscovery.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antStDiscovery.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case kGem3Id_antRvc_StopDiscovery:
			  _m_gem3._antRcv._antSpDiscovery.status  = 1;
		    memcpy(&_m_gem3._antRcv._antSpDiscovery.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antSpDiscovery.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case kGem3Id_antRcv_ConnectDevice:
			  _m_gem3._antRcv._antConnectDev.status  = 1;
		    memcpy(&_m_gem3._antRcv._antConnectDev.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antConnectDev.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case kGem3Id_antRcv_DisconnectDevice:
			  _m_gem3._antRcv._antDisConnectDev.status  = 1;
		    memcpy(&_m_gem3._antRcv._antDisConnectDev.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antDisConnectDev.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case kGem3Id_antRcv_RequestCalibration:
			  _m_gem3._antRcv._calibration.status  = 1;
		    memcpy(&_m_gem3._antRcv._calibration.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._calibration.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case kGem3Id_antRcv_RequestManufacturer:
        _m_gem3._antRcv._antMnftr.status  = 1;
		    memcpy(&_m_gem3._antRcv._antMnftr.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antMnftr.errCode = _packet->chrpayloadbuf[keGetData+2];
		    if(_m_gem3._antRcv._antMnftr.errCode == 0){//success
            memcpy(&_m_gem3._antRcv._antMnftr.manufacturerID,  &_packet->chrpayloadbuf[keGetData+3]   ,  2);
            memcpy(&_m_gem3._antRcv._antMnftr.modelNum,        &_packet->chrpayloadbuf[keGetData+5]   ,  2);
            memcpy(&_m_gem3._antRcv._antMnftr.devSerNum,       &_packet->chrpayloadbuf[keGetData+7]   ,  4);
					  _m_gem3._antRcv._antMnftr.hwVer  = _packet->chrpayloadbuf[keGetData+11];
					  _m_gem3._antRcv._antMnftr.swMain = _packet->chrpayloadbuf[keGetData+12];
					  _m_gem3._antRcv._antMnftr.swSpmt = _packet->chrpayloadbuf[keGetData+13];
				}
		  break;
		
		case kGem3Id_antRcv_RequestBatteryStatus:
			  _m_gem3._antRcv._antBatStatus.status  = 1;
		    memcpy(&_m_gem3._antRcv._antBatStatus.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antBatStatus.errCode = _packet->chrpayloadbuf[keGetData+2];
		    if(_m_gem3._antRcv._antBatStatus.errCode == 0){//success
					  _m_gem3._antRcv._antBatStatus.battStatus     = _packet->chrpayloadbuf[keGetData+3];
					  _m_gem3._antRcv._antBatStatus.voltCoarse     = _packet->chrpayloadbuf[keGetData+4];
					  _m_gem3._antRcv._antBatStatus.voltFractional = _packet->chrpayloadbuf[keGetData+5];
					  _m_gem3._antRcv._antBatStatus.index          = _packet->chrpayloadbuf[keGetData+6];
					  _m_gem3._antRcv._antBatStatus.number         = _packet->chrpayloadbuf[keGetData+7];
				}
      break;
		
		case kGem3Id_antRcv_SaveSlopCommand:
			  _m_gem3._antRcv._SaveSlop.status  = 1;
		    _m_gem3._antRcv._SaveSlop.errCode = _packet->chrpayloadbuf[keGetData];
			break;

		case kGem3Id_antRcv_SaveSerialCommand:
			  _m_gem3._antRcv._SaveSerial.status  = 1;
		    _m_gem3._antRcv._SaveSerial.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case kGem3Id_antRcv_EnableFrequencyDiversityForRxProfile:
			  _m_gem3._antRcv._enFreqDivRxPf.status  = 1;
		    memcpy(&_m_gem3._antRcv._enFreqDivRxPf.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._enFreqDivRxPf.errCode = _packet->chrpayloadbuf[keGetData+2];

		case kGem3Id_antRcv_DisableFrequencyDiversityForRxProfile:
			  _m_gem3._antRcv._disFreqDivRxPf.status  = 1;
		    memcpy(&_m_gem3._antRcv._disFreqDivRxPf.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._disFreqDivRxPf.errCode = _packet->chrpayloadbuf[keGetData+2];
			  break;
		}
}

// ----------------------------------
// Ant Broadcast Mesh ---------------
static void gem3RxEvt_AntBroadcastMesh(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_antMesh_AntBroadcastMeshDataStateChange:
			  _m_gem3._antMesh._evtEbroadcastState.status  = 1;
		    _m_gem3._antMesh._evtEbroadcastState.page  = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antMesh._evtEbroadcastState.DataA = _packet->chrpayloadbuf[keGetData+1];
		    _m_gem3._antMesh._evtEbroadcastState.DataB = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antMesh._evtEbroadcastState.DataC = _packet->chrpayloadbuf[keGetData+3];
		  break;
		}
}

static void gem3RxResp_AntBroadcastMesh(_pkgInFormat_ * _packet)
{
		  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_antMesh_EnableAntBroadcastMesh:
			  _m_gem3._antMesh._enBroadcastMesh.status  = 1;
		    _m_gem3._antMesh._enBroadcastMesh.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antMesh_DisableAntBroadcastMesh:
			  _m_gem3._antMesh._disBroadcastMesh.status  = 1;
		    _m_gem3._antMesh._disBroadcastMesh.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antMesh_SetBroadcastStateDate:
			  _m_gem3._antMesh._setBroadcastDataState.status  = 1;
		    _m_gem3._antMesh._setBroadcastDataState.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_antMesh_GetBroadcastStateData:
			  _m_gem3._antMesh._broadcastState.status  = 1;
		    _m_gem3._antMesh._broadcastState.page = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antMesh._broadcastState.DataA = _packet->chrpayloadbuf[keGetData+1];
		    _m_gem3._antMesh._broadcastState.DataB = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antMesh._broadcastState.DataC = _packet->chrpayloadbuf[keGetData+3];
		  break;
		
		case kGem3Id_antMesh_ControlAntBroadcastMeshDebugChannel:
			  _m_gem3._antMesh._ctlBroadcastMeshDebug.status  = 1;
		    _m_gem3._antMesh._ctlBroadcastMeshDebug.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		}
}

// ----------------------------------
// NFC Messages ---------------------
static void gem3RxEvt_NfcRadio(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_NFC_TagBoardTagRead:
			  _m_gem3._nfcMsg._evtTagRead.status  = 1;
			break;
		
		case kGem3Id_evt_NFC_Read:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._nfcMsg._evtRead.status  = 1;
			  memset(&_m_gem3._nfcMsg._evtRead.data,  0,  kundefNfcNum);//240201 3
		    memcpy(&_m_gem3._nfcMsg._evtRead.data,  &_packet->chrpayloadbuf[keGetData]   ,  len);
  		}break;
		
		case kGem3Id_evt_NFC_NdefRead:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._nfcMsg._evtNDEF.status  = 1;
			  memset(&_m_gem3._nfcMsg._evtNDEF.data,  0,  kundefNfcNum);//240201 3
		    memcpy(&_m_gem3._nfcMsg._evtNDEF.data,  &_packet->chrpayloadbuf[keGetData]   ,  len);
  		}break;
			
		case kGem3Id_evt_NFC_RadioOobPairRequest:
			  _m_gem3._nfcMsg._evtRequestOOB.status  = 1;
		  break;
		
		case kGem3Id_evt_NFC_RadioOobPairResponse:
				_m_gem3._nfcMsg._evtResponseOOB.status = 1;
		    _m_gem3._nfcMsg._evtResponseOOB.data   = _packet->chrpayloadbuf[keGetData];
      break;
		}
}

static void gem3RxResp_NfcRadio(_pkgInFormat_ * _packet)
{
		  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_NFC_EnableRadio:
			  _m_gem3._nfcMsg._enRadio.status  = 1;
		    _m_gem3._nfcMsg._enRadio.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_NFC_DisableRadio:
			  _m_gem3._nfcMsg._disRadio.status  = 1;
		    _m_gem3._nfcMsg._disRadio.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_NFC_SetReaderScanPeriod:
			  _m_gem3._nfcMsg._setScanPeriod.status  = 1;
		    _m_gem3._nfcMsg._setScanPeriod.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_NFC_GetReaderScanPeriod:
			  _m_gem3._nfcMsg._getScanPeriod.status  = 1;
		    memcpy(&_m_gem3._nfcMsg._getScanPeriod.period,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		  break;
		
		case kGem3Id_NFC_SetRadioTestMode:
			  _m_gem3._nfcMsg._setTestMode.status  = 1;
		    _m_gem3._nfcMsg._setTestMode.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_NFC_SetTagBoardConfiguration:
			  _m_gem3._nfcMsg._setTagCfg.status  = 1;
		    _m_gem3._nfcMsg._setTagCfg.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_NFC_GetTagBoardConfiguration:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._nfcMsg._nfcTagCfg.status  = 1;
			  memset(&_m_gem3._nfcMsg._nfcTagCfg.data,  0,  kundefNfcNum);//240201 3
		    memcpy(&_m_gem3._nfcMsg._nfcTagCfg.data,  &_packet->chrpayloadbuf[keGetData]   ,  len);
  		}break;
		
		case kGem3Id_NFC_TagBoardCommsCheck:
			  _m_gem3._nfcMsg._commCheck.status = 1;
		    _m_gem3._nfcMsg._commCheck.data   = _packet->chrpayloadbuf[keGetData];
      break;
		}
}
// ----------------------------------
// GymConnect -----------------------
static void gem3RxEvt_GymConnect(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_evt_Gym_HeartRateValueReceived:
			  _m_gem3._gymMsg._evtHeartRate.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtHeartRate.data,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._gymMsg._evtHeartRate.average  ,  &_packet->chrpayloadbuf[keGetData+2] ,  2);
		    _m_gem3._gymMsg._evtHeartRate.source = _packet->chrpayloadbuf[keGetData+4];
		    if(_packet->chrpayloadbuf[keGetLength] == 9)
					  memcpy(&_m_gem3._gymMsg._evtHeartRate.serialNum  ,  &_packet->chrpayloadbuf[keGetData+5] ,  4);
      break;
		
		case kGem3Id_evt_Gym_CadenceValueReceived:
			  _m_gem3._gymMsg._evtCadence.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtCadence.data,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    if(_packet->chrpayloadbuf[keGetLength] == 6)
					  memcpy(&_m_gem3._gymMsg._evtCadence.serialNum  ,  &_packet->chrpayloadbuf[keGetData+2] ,  4);
		  break;
		
		case kGem3Id_evt_Gym_UserInformationValueReceived:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength] - 4;
			  _m_gem3._gymMsg._evtUserInfo.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtUserInfo.weight,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    _m_gem3._gymMsg._evtUserInfo.age    = _packet->chrpayloadbuf[keGetData+2];
	    	_m_gem3._gymMsg._evtUserInfo.gender = _packet->chrpayloadbuf[keGetData+3];
			  memset(&_m_gem3._gymMsg._evtUserInfo.name  ,  0,  kundefNum);//240201 3
			  memcpy(&_m_gem3._gymMsg._evtUserInfo.name  ,  &_packet->chrpayloadbuf[keGetData+4] ,  len);
      }break;
		
		case kGem3Id_evt_Gym_CalorieValueReceived:
			  _m_gem3._gymMsg._evtCalorie.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtCalorie.total ,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._gymMsg._evtCalorie.active,  &_packet->chrpayloadbuf[keGetData+2] ,  2);
		    memcpy(&_m_gem3._gymMsg._evtCalorie.rate  ,  &_packet->chrpayloadbuf[keGetData+4] ,  2);
		    _m_gem3._gymMsg._evtCalorie.source = _packet->chrpayloadbuf[keGetData+5];
		    if(_packet->chrpayloadbuf[keGetLength] == 11)
					  memcpy(&_m_gem3._gymMsg._evtCalorie.serialNum  ,  &_packet->chrpayloadbuf[keGetData+6] ,  4);
		  break;
		
		case kGem3Id_evt_Gym_RequestSupportedUploadItemType:
			  _m_gem3._gymMsg._evtItemType.status  = 1;
		    _m_gem3._gymMsg._evtItemType.sequence = _packet->chrpayloadbuf[keGetData];
	    	_m_gem3._gymMsg._evtItemType.number   = _packet->chrpayloadbuf[keGetData+1];
		  break;
		
		case kGem3Id_evt_Gym_BeginUpload:
			  _m_gem3._gymMsg._evtBeginUpload.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtBeginUpload.data ,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		  break;
		
		case kGem3Id_evt_Gym_UploadChunk:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength] - 1;
			  _m_gem3._gymMsg._evtUploadChunk.status = 1;
		    _m_gem3._gymMsg._evtUploadChunk.number = _packet->chrpayloadbuf[keGetData];
		    memset(&_m_gem3._gymMsg._evtUploadChunk.chunk  , 0,  39);//240201 3,5 if(_packet->chrpayloadbuf[keGetLength] == 11)
				memcpy(&_m_gem3._gymMsg._evtUploadChunk.chunk  ,  &_packet->chrpayloadbuf[keGetData+1] ,  len);
		  }break;
		
		case kGem3Id_evt_Gym_FinishUpload:
			  _m_gem3._gymMsg._evtFinishUpload.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtFinishUpload.type ,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._gymMsg._evtFinishUpload.size ,  &_packet->chrpayloadbuf[keGetData+2] ,  4);
		    memcpy(&_m_gem3._gymMsg._evtFinishUpload.crc16 , &_packet->chrpayloadbuf[keGetData+6] ,  2);
		  break;
		
		case kGem3Id_evt_Gym_CancelUpload:
			  _m_gem3._gymMsg._evtCancelUpload.status  = 1;
		  break;
		
		case kGem3Id_evt_Gym_RequestUploadProcessingAndIssues:
			  _m_gem3._gymMsg._evtProcessIssuse.status = 1;
		    _m_gem3._gymMsg._evtProcessIssuse.data   = _packet->chrpayloadbuf[keGetData];
		  break;
		
//--------------------------------
		case kGem3Id_evt_Gym_EquipmentControl:{
			#ifdef kModule_GEM2
			  uint8_t len = _packet->chrpayloadbuf[keGetLength] - 1;
			  _m_gem3._gymMsg._equipmentCtl.status = 1;
		    _m_gem3._gymMsg._equipmentCtl.opCode = _packet->chrpayloadbuf[keGetData];
		    memcpy(&_m_gem3._gymMsg._equipmentCtl.parament ,  &_packet->chrpayloadbuf[keGetData+1]   ,  len);
			#else
        uint8_t len = _packet->chrpayloadbuf[keGetLength] - 2;
			  _m_gem3._gymMsg._equipmentCtl.status = 1;
		    _m_gem3._gymMsg._equipmentCtl.source = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._gymMsg._equipmentCtl.opCode = _packet->chrpayloadbuf[keGetData+1];
		    memcpy(&_m_gem3._gymMsg._equipmentCtl.parament ,  &_packet->chrpayloadbuf[keGetData+2]   ,  len);
			#endif
		  }break;
		}
}

static void gem3RxResp_GymConnect(_pkgInFormat_ * _packet)
{
		switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case kGem3Id_Gym_GetFitnessEquipmentType:
				_m_gem3._gymMsg._getEquType.status = 1;
		    _m_gem3._gymMsg._getEquType.data   = _packet->chrpayloadbuf[keGetData];
      break;
		
		case kGem3Id_Gym_SetFitnessEquipmentType:
			  _m_gem3._gymMsg._setEquType.status  = 1;
		    _m_gem3._gymMsg._setEquType.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetFitnessEquipmentState:
				_m_gem3._gymMsg._getEquState.status = 1;  //240201 1
		    _m_gem3._gymMsg._getEquState.data   = _packet->chrpayloadbuf[keGetData];
      break;
		
		case kGem3Id_Gym_SetFitnessEquipmentState:
			  _m_gem3._gymMsg._setEquState.status  = 1;
		    _m_gem3._gymMsg._setEquState.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetFitnessEquipmentWorkoutProgramName:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._gymMsg._getEquName.status  = 1;
			  memset(&_m_gem3._gymMsg._getEquName.name, 0,  kundefNum);//240201 3
		    memcpy(&_m_gem3._gymMsg._getEquName.name, &_packet->chrpayloadbuf[keGetData],  len);
		  }break;
		
		case kGem3Id_Gym_SetFitnessEquipmentWorkoutProgramName:
			  _m_gem3._gymMsg._setEquName.status  = 1;
		    _m_gem3._gymMsg._setEquName.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetStaticMovementLength:
			  _m_gem3._gymMsg._getMoveLen.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getMoveLen.data,  &_packet->chrpayloadbuf[keGetData]   , 2);
		  break;
		
		case kGem3Id_Gym_SetStaticMovementLength:
			  _m_gem3._gymMsg._setMoveLen.status  = 1;
		    _m_gem3._gymMsg._setMoveLen.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_UpdateWorkoutData:
			  _m_gem3._gymMsg._updateWorkout.status  = 1;
		    _m_gem3._gymMsg._updateWorkout.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetGymConnectAdditionalOptions:
			  _m_gem3._gymMsg._getAdtOption.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getAdtOption.option,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._gymMsg._getAdtOption.option,  &_packet->chrpayloadbuf[keGetData+2] , 12);
		  break;
		
		case kGem3Id_Gym_SetGymConnectAdditionalOptions:
			  _m_gem3._gymMsg._setAdtOption.status  = 1;
		    _m_gem3._gymMsg._setAdtOption.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_NotifySupportUploadItemTypeMessage:
			  _m_gem3._gymMsg._supportItemType.status  = 1;
		    _m_gem3._gymMsg._supportItemType.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_NotifyBeginUploadReceivedMessage:
			  _m_gem3._gymMsg._notifyBeginUpload.status  = 1;
		    _m_gem3._gymMsg._notifyBeginUpload.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_NotifyUploadChunkReceivedMessage:
			  _m_gem3._gymMsg._notifyChunk.status  = 1;
		    _m_gem3._gymMsg._notifyChunk.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_NotifyFinishUploadReceivedMessage:
			  _m_gem3._gymMsg._notifyFinish.status  = 1;
		    _m_gem3._gymMsg._notifyFinish.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_NotifyCancelUploadReceivedMessage:
			  _m_gem3._gymMsg._notifyCancel.status  = 1;
		    _m_gem3._gymMsg._notifyCancel.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		 
		case kGem3Id_Gym_NotifyUploadErrorMessage:
			  _m_gem3._gymMsg._notifyError.status  = 1;
		    _m_gem3._gymMsg._notifyError.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_NotifyUploadProcessingAndIssuesMessage:
			  _m_gem3._gymMsg._notifyIssues.status  = 1;
		    _m_gem3._gymMsg._notifyIssues.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
//--------------------------------
		case kGem3Id_Gym_GetFitnessEquipmentControlFeature:
			  _m_gem3._gymMsg._getEcFeature.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getEcFeature.data,  &_packet->chrpayloadbuf[keGetData]   ,  4);
		  break;
		
		case kGem3Id_Gym_SetFitnessEquipmentControlFeature:
			  _m_gem3._gymMsg._setEcFeature.status  = 1;
		    _m_gem3._gymMsg._setEcFeature.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_NotifyEquipmentControlMessageReceived:
			  _m_gem3._gymMsg._notifyEquCtlEvt.status  = 1;
		    _m_gem3._gymMsg._notifyEquCtlEvt.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_SetSupportedSpeedRange:
			  _m_gem3._gymMsg._setSpeedRange.status  = 1;
		    _m_gem3._gymMsg._setSpeedRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetSupportedSpeedRange:
			  _m_gem3._gymMsg._getSpeedRange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getSpeedRange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getSpeedRange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getSpeedRange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;
		
		case kGem3Id_Gym_SetSupportedInclineControlRange:
			  _m_gem3._gymMsg._setInclineRange.status  = 1;
		    _m_gem3._gymMsg._setInclineRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetSupportedInclineControlRange:
			  _m_gem3._gymMsg._getInclineRange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getInclineRange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getInclineRange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getInclineRange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;
		
		case kGem3Id_Gym_SetSupportedResistanceControlRange:
			  _m_gem3._gymMsg._setResistanceRange.status  = 1;
		    _m_gem3._gymMsg._setResistanceRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetSupportedResistanceControlRange:
			  _m_gem3._gymMsg._getResistancedRange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getResistancedRange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getResistancedRange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getResistancedRange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;
		
		case kGem3Id_Gym_SetSupportedTargetPowerRange:
			  _m_gem3._gymMsg._setTargetPowerRange.status  = 1;
		    _m_gem3._gymMsg._setTargetPowerRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetSupportedTargetPowerRange:
			  _m_gem3._gymMsg._getTargetPowerange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getTargetPowerange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getTargetPowerange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getTargetPowerange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;			
		
		case kGem3Id_Gym_SetSupportedTargetHeartRateControlRange:
			  _m_gem3._gymMsg._setTargetHeartRateRange.status  = 1;
		    _m_gem3._gymMsg._setTargetHeartRateRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case kGem3Id_Gym_GetSupportedTargetHeartRateControlRange:
			  _m_gem3._gymMsg._getTargetHeartRateRange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getTargetHeartRateRange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getTargetHeartRateRange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getTargetHeartRateRange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;		
		}
}
// ----------------------------------
// FE Maintenance -------------------

// ----------------------------------
// Test Class -----------------------

// ----------------------------------
// Alternate Protocol Class----------

//===============================================================================
static void gem3RxPacketDecoder(_uartParsingInfo_  *_rxInfoPkt)
{
    uint8_t msgClass = _rxInfoPkt->_pkg.chrpayloadbuf[keGetClass];
	  //uint8_t msgId    = _rxInfoPkt->_pkg.chrpayloadbuf[keGetMsgID];
			
	  switch(msgClass)
		{
		case kGem3Class_System:    				         gem3RxResp_System(&_rxInfoPkt->_pkg);            break;
		case kGem3Class_evt_System:         	     gem3RxEvt_System(&_rxInfoPkt->_pkg);             break;
		case kGem3Class_Hardware:                  gem3RxResp_Hardware(&_rxInfoPkt->_pkg);          break;
		case kGem3Class_BleControl:                gem3RxResp_BleControl(&_rxInfoPkt->_pkg);        break;
		case kGem3Class_evt_BleControl:            gem3RxEvt_BleControl(&_rxInfoPkt->_pkg);         break;
		case kGem3Class_BleConfiguration:          gem3RxResp_BleConfiguration(&_rxInfoPkt->_pkg);  break;
		case kGem3Class_BleServiceConfiguration:   gem3RxResp_BleService(&_rxInfoPkt->_pkg);        break;
		case kGem3Class_BleLowEnergyReceiver:      gem3RxResp_BleReceiver(&_rxInfoPkt->_pkg);       break;
		case kGem3Class_evt_BleLowEnergyReceiver:  gem3RxEvt_BleReceiver(&_rxInfoPkt->_pkg);        break;
    case kGem3Class_SerialDataService:         gem3RxResp_SerialDataService(&_rxInfoPkt->_pkg); break;
		case kGem3Class_evt_SerialDataService:     gem3RxEvt_SerialDataService(&_rxInfoPkt->_pkg);  break;
    case kGem3Class_AntControl:                gem3RxResp_AntControl(&_rxInfoPkt->_pkg);        break;
		case kGem3Class_evt_AntControl:            gem3RxEvt_AntControl(&_rxInfoPkt->_pkg);         break;
    case kGem3Class_AntConfiguration:          gem3RxResp_AntConfiguration(&_rxInfoPkt->_pkg);  break;
    case kGem3Class_AntReceiver:               gem3RxResp_AntReceiver(&_rxInfoPkt->_pkg);       break;
		case kGem3Class_evt_AntReceiver:           gem3RxEvt_AntReceiver(&_rxInfoPkt->_pkg);        break;
    case kGem3Class_AntBroadcastMesh:          gem3RxResp_AntBroadcastMesh(&_rxInfoPkt->_pkg);  break;
		case kGem3Class_evt_AntBroadcastMesh:      gem3RxEvt_AntBroadcastMesh(&_rxInfoPkt->_pkg);   break;
    case kGem3Class_NfcRadio:                  gem3RxResp_NfcRadio(&_rxInfoPkt->_pkg);          break;
		case kGem3Class_evt_NfcRadio:              gem3RxEvt_NfcRadio(&_rxInfoPkt->_pkg);           break;
    case kGem3Class_GymConnect:                gem3RxResp_GymConnect(&_rxInfoPkt->_pkg);        break;
		case kGem3Class_evt_GymConnect:            gem3RxEvt_GymConnect(&_rxInfoPkt->_pkg);         break;
   
 	  case kGem3Class_FeMaintenance:         break;
    case kGem3Class_Test:                  break;
    case kMessageClass_AlternateProtocol:  break;
		}
}



//===================================================================================
//===================================================================================
//===================================================================================
//    Tx
//2. Packet Framing and Structure.  page13 
//===================================================================================
#define kUrQueueMaxNum 10
typedef enum
{
	keTx_idle = 0,
	keTx_ing,
	keTx_waitRx,
	keTx_finishRx, //240215
} _eTxState;

typedef union {
  struct {
    int8_t     in_index;
    int8_t     out_index;
		_eTxState  state;
		uint8_t    time;
		uint8_t    errCounter;
    uint8_t    buff[kUrQueueMaxNum][kGem3PayloadSize]; //problem 2
		uint16_t   totalLen[kUrQueueMaxNum];
		uint16_t   cmd[kUrQueueMaxNum];
		uint8_t    timeOut[kUrQueueMaxNum];
  } Field;
}_g3queue_;
_g3queue_              _ur3txQueue;

uint32_t _tx_Write2Queue(_gem3_Package_ * buffer)
{  
	  int8_t *inDex  = &_ur3txQueue.Field.in_index;
	  int8_t *outDex = &_ur3txQueue.Field.out_index;
	  int8_t diff    = *inDex - *outDex;
	
    if((diff>=0 && diff<(kUrQueueMaxNum-1))
		|| (diff< 0 && diff< -1)){
		    memcpy(_ur3txQueue.Field.buff[*inDex], buffer->_pkg.chrpayloadbuf, buffer->_pkg.payloadLen);
				_ur3txQueue.Field.totalLen[*inDex] = buffer->_pkg.payloadLen;
				_ur3txQueue.Field.timeOut[*inDex]  = buffer->delay_ms;
			  _ur3txQueue.Field.cmd[*inDex]      = buffer->cmd;
			  if(++ *inDex > (kUrQueueMaxNum-1))
			      *inDex = 0;
		}else{
			  return 0; //full
		}
		return 1;     //ok
}

static uint8_t Gem3Checksum( char *dataBuf)
{
	  uint8_t u8_cks = 0;
    uint8_t length = dataBuf[kGem3pIndex_Length-1] + kGem3pIndex_Length;

	  for (uint8_t i=0; i<length; i++) 
		    u8_cks ^= dataBuf[i];
	  return u8_cks;
}
static void Gen3escapeCheck(uint8_t data, uint8_t * loadBuf, uint8_t * index)
{
	  if(data == kGem3Value_STX || data == kGem3Value_ETX || data == kGem3Value_DLE)
			  loadBuf[(*index)++] = kGem3Value_DLE;
		loadBuf[(*index)++] = data;
}

static uint32_t Gen3TxPacket_Framing(_gem3_setCmd_  *_txCmdData)
{
    uint8_t u8index = kGem3pIndex_ClassID;
	
	  _gem3_Package_ _uartTxpkg;
    memset(_uartTxpkg._pkg.chrpayloadbuf, 0, sizeof(_uartTxpkg._pkg.chrpayloadbuf));
	
    for(uint8_t i=0; i<_txCmdData->cmdLen; i++){   
			  Gen3escapeCheck(_txCmdData->data[i], _uartTxpkg._pkg.chrpayloadbuf ,&u8index);
    }
		//checksum escape check
		Gen3escapeCheck((char)Gem3Checksum((char *)&_txCmdData->data), _uartTxpkg._pkg.chrpayloadbuf, &u8index); //checksum
    _uartTxpkg._pkg.chrpayloadbuf[u8index++]         = kGem3Value_ETX;                                            //End of Frame
		_uartTxpkg._pkg.chrpayloadbuf[kGem3pIndex_Start] = kGem3Value_STX;                                            //Start of Frame
    _uartTxpkg._pkg.payloadLen                       = u8index;
		
		_uartTxpkg.delay_ms                              = _txCmdData->timeout;
		_uartTxpkg.status                                = 0;
    _uartTxpkg.cmd                                   = ((uint16_t)_txCmdData->data[0]<<8) + _txCmdData->data[1];
		
	#ifdef kMatrix 	
		return _tx_Write2Queue(&_uartTxpkg);
  #else	
		fpPushPkg2UARTOutQueue(_uartTxpkg._pkg.chrpayloadbuf, u8index);
	#endif	
}
//===================================================================================
static uint32_t gem3Cmd_0data(uint8_t timeOut, uint8_t clas, uint8_t id)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = timeOut;
	  _txData.data[_txData.cmdLen++] = clas;
	  _txData.data[_txData.cmdLen++] = id;
	  _txData.data[_txData.cmdLen++] = 0;
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// System Messages ------------------
uint32_t gem3_sys_Ping(void)
{//1.check quene full?
 //2.      sending?
 //3.	
	  return gem3Cmd_0data(kgem3_timeout, kGem3Class_System, kGem3Id_sys_Ping);
    /*_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_System;
	  _txData.data[_txData.cmdLen++] = kGem3Id_sys_Ping;
	  _txData.data[_txData.cmdLen++] = 0;
	  Gen3TxPacket_Framing(&_txData);*/
}
uint32_t gem3_sys_Shutdown(void){    
	  return gem3Cmd_0data(kgem3_timeout, kGem3Class_System, kGem3Id_sys_Shutdown);
}
uint32_t gem3_sys_GetGemModuleVersionVersionInformation(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_System, kGem3Id_sys_GetGemModuleVersionVersionInformation);
}
//-- restart --
//1. It doesn't work every time.
//2. If the successfully received information is incomplete. Rx test: 0x02, 0x01, 0x04, 0x01, 0x00, none(checksum), none(EXT). 
//3. If successful, Rx will LO for 730ms and then wait for 260ms to receive the power-on event. 
uint32_t gem3_sys_Restart(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_System, kGem3Id_sys_Restar);
}
uint32_t gem3_sys_GetSerialNumber(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_System, kGem3Id_sys_GetSerialNumber);
}
uint32_t gem3_sys_DisableGemHciInterface(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_System, kGem3Id_sys_DisableGemHciInterface);
}
uint32_t gem3_sys_ConfigureBaudrate(uint32_t baudRate)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_System;
	  _txData.data[_txData.cmdLen++] = kGem3Id_sys_ConfigureBaudrate;
	  _txData.data[_txData.cmdLen++] = 4;
	  _txData.data[_txData.cmdLen++] = baudRate;
	  _txData.data[_txData.cmdLen++] = baudRate>>8;
	  _txData.data[_txData.cmdLen++] = baudRate>>16;
	  _txData.data[_txData.cmdLen++] = baudRate>>24;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_sys_StartRadioTest(_radioTest_  * _data)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_System;
	  _txData.data[_txData.cmdLen++] = kGem3Id_sys_StartRadioTest;
	  _txData.data[_txData.cmdLen++] = 7;
    _txData.data[_txData.cmdLen++] = _data->stFreq;
    _txData.data[_txData.cmdLen++] = _data->stFreq>>8;
	  _txData.data[_txData.cmdLen++] = _data->endFreq;
	  _txData.data[_txData.cmdLen++] = _data->endFreq>>8;
	  _txData.data[_txData.cmdLen++] = _data->scanSpeed;
	  _txData.data[_txData.cmdLen++] = _data->modulation;
	  _txData.data[_txData.cmdLen++] = _data->palioad;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_sys_StopRadioTest(void){
	  return gem3Cmd_0data(kgem3_timeout, kGem3Class_System, kGem3Id_sys_StopRadioTest);
}
uint32_t gem3_sys_InitBootloader(uint8_t mode)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_System;
	  _txData.data[_txData.cmdLen++] = kGem3Id_sys_InitBootloader;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = mode;
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// Hardware Messages ----------------
uint32_t gem3_hw_GetIoConfiguration(void){
	  return gem3Cmd_0data(kgem3_timeout, kGem3Class_Hardware, kGem3Id_Hw_GetIoConfiguration);
}
uint32_t gem3_hw_SetIoConfiguration(uint8_t * pinCong, uint8_t dataLen)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_Hardware;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Hw_SetPinIoConfiguration;
	  _txData.data[_txData.cmdLen++] = dataLen;
    for(uint8_t i=0 ; i<dataLen ; i++)
	      _txData.data[_txData.cmdLen++] = *(pinCong+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_hw_GetLowFrequencyClockConfiguration(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_Hardware, kGem3Id_Hw_GetLowFrequencyClockConfiguration);
}
// ----------------------------------
// Bluetooth Control Messages -------
uint32_t gem3_bleCtl_StartAdvertising(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleControl, kGem3Id_bleCtl_StartAdvertising);
}
uint32_t gem3_bleCtl_StopAdvertising(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleControl, kGem3Id_bleCtl_StopAdvertising);
}
uint32_t gem3_bleCtl_GetBluetoothState(uint8_t mult, uint16_t index)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleControl;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCtl_GetBluetoothState;
	  if(mult){
			  _txData.data[_txData.cmdLen++] = 2;  //?? datasheet is 1
			  _txData.data[_txData.cmdLen++] = index;
			  _txData.data[_txData.cmdLen++] = index>>8;
		}else{
	      _txData.data[_txData.cmdLen++] = 0;
		}
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCtl_DisconnectCentral(uint8_t mult, uint16_t index)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleControl;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCtl_DisconnectCentral;
	  if(mult){
			  _txData.data[_txData.cmdLen++] = 2;  //?? datasheet is 1
			  _txData.data[_txData.cmdLen++] = index;
			  _txData.data[_txData.cmdLen++] = index>>8;
		}else{
			  _txData.data[_txData.cmdLen++] = 0;
		}
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCtl_MultipleBleConnectionsEnable(uint8_t state)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleControl;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCtl_MultipleBleConnectionsEnable;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = state;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCtl_GetMultipleleConnectionsState(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleControl, kGem3Id_bleCtl_GetMultipleleConnectionsState);
}

// ----------------------------------
// Bluetooth configuration Messages -
uint32_t gem3_bleCfg_GetDeviceName(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleConfiguration, kGem3Id_bleCfg_GetDeviceName);
}
uint32_t gem3_bleCfg_SetDeviceName(uint8_t * name, uint8_t len)//If the same data responds immediately.
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCfg_SetDeviceName;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(name+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCfg_GetAdvertisingRateTimeout(void)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCfg_GetAdvertisingRateTimeout;
	  _txData.data[_txData.cmdLen++] = 0;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCfg_SetAdvertisingRateTimeout(uint16_t faInt, uint16_t faTo, uint16_t noInt, uint16_t noTo)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCfg_SetAdvertisingRateTimeout;
	  _txData.data[_txData.cmdLen++] = 8;
	  _txData.data[_txData.cmdLen++] = faInt;
	  _txData.data[_txData.cmdLen++] = faInt>>8;
	  _txData.data[_txData.cmdLen++] = faTo;
   	_txData.data[_txData.cmdLen++] = faTo>>8;
	  _txData.data[_txData.cmdLen++] = noInt;
	  _txData.data[_txData.cmdLen++] = noInt>>8;
	  _txData.data[_txData.cmdLen++] = noTo;
	  _txData.data[_txData.cmdLen++] = noTo>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCfg_GetDeviceAddress(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleConfiguration, kGem3Id_bleCfg_GetDeviceAddress);
}	
uint32_t gem3_bleCfg_SetDeviceAddress(uint8_t type, uint8_t * addr)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCfg_SetDeviceAddress;
	  _txData.data[_txData.cmdLen++] = 7;
	  _txData.data[_txData.cmdLen++] = type;
	  for(uint8_t i=0; i<6; i++)
			  _txData.data[_txData.cmdLen++] = *(addr+i);
	  return Gen3TxPacket_Framing(&_txData);	
}	
uint32_t gem3_bleCfg_SetRadioTransmitPower(uint8_t power)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCfg_SetRadioTransmitPower;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = power;
	  return Gen3TxPacket_Framing(&_txData);	
}
uint32_t gem3_bleCfg_GetConnectionInterval(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleConfiguration, kGem3Id_bleCfg_GetConnectionInterval);
}	
uint32_t gem3_bleCfg_SetConnectionInterval(uint16_t min, uint16_t max)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCfg_SetConnectionInterval;
	  _txData.data[_txData.cmdLen++] = 4;
	  _txData.data[_txData.cmdLen++] = min;
	  _txData.data[_txData.cmdLen++] = min>>8;
	  _txData.data[_txData.cmdLen++] = max;
	  _txData.data[_txData.cmdLen++] = max>>8;
	  return Gen3TxPacket_Framing(&_txData);	
}
uint32_t gem3_bleCfg_GetManufacturerSpecificAdvertisitngData(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleConfiguration, kGem3Id_bleCfg_GetManufacturerSpecificAdvertisitngData);
}
uint32_t gem3_bleCfg_SetManufacturerSpecificAdvertisitngData(uint8_t * data)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleCfg_SetManufacturerSpecificAdvertisitngData;
	  _txData.data[_txData.cmdLen++] = 8;
	  for(uint8_t i=0; i<8; i++)
			  _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);	
}	
// ----------------------------------
// Bluetooth Serviceconfiguration ---
uint32_t gem3_bleSvc_GetManufacturerNameString(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetManufacturerNameString);
}
uint32_t gem3_bleSvc_SetManufacturerNameString(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetManufacturerNameString;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetModelNumberString(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetModelNumberString);
}
uint32_t gem3_bleSvc_SetModelNumberString(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetModelNumberString;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetSerialNumberString(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetSerialNumberString);
}
uint32_t gem3_bleSvc_SetSerialNumberString(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetSerialNumberString;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetHardwareRevision(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetHardwareRevision);
}
uint32_t gem3_bleSvc_SetHardwareRevision(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetHardwareRevision;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetFirmwareRevisionString(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetFirmwareRevisionString);
}
uint32_t gem3_bleSvc_SetFirmwareRevisionString(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetFirmwareRevisionString;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetBatteryServicecInclude(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetBatteryServicecInclude);
}
uint32_t gem3_bleSvc_SetBatteryServicecInclude(uint8_t  include)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetBatteryServicecInclude;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = include;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetReportBatteryLevel(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetReportBatteryLevel);
}
uint32_t gem3_bleSvc_SetReportBatteryLevel(uint8_t battyLevel)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetReportBatteryLevel;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = battyLevel;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetPnpID(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetPnpID);
}
uint32_t gem3_bleSvc_SetPnpID(uint8_t source, uint16_t Vid, uint16_t Pid, uint16_t Pver)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetReportBatteryLevel;
	  _txData.data[_txData.cmdLen++] = 7;
    _txData.data[_txData.cmdLen++] = source;
  	_txData.data[_txData.cmdLen++] = Vid;
	  _txData.data[_txData.cmdLen++] = Vid>>8;
	  _txData.data[_txData.cmdLen++] = Pid;
	  _txData.data[_txData.cmdLen++] = Pid>>8;
	  _txData.data[_txData.cmdLen++] = Pver;
	  _txData.data[_txData.cmdLen++] = Pver>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetBikeSpeedAndCadenceServiceInclude(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetBikeSpeedAndCadenceServiceInclude);
}
uint32_t gem3_bleSvc_SetBikeSpeedAndCadenceServiceInclude(uint8_t include)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetBikeSpeedAndCadenceServiceInclude;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = include;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetBikePowerServiceInclude(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_BleServiceConfiguration, kGem3Id_bleSvc_GetBikePowerServiceInclude);
}
uint32_t gem3_bleSvc_SetBikePowerServiceInclude(uint8_t include)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleServiceConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleSvc_SetBikePowerServiceInclude;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = include;
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// Bluetooth Receiver ---------------
uint32_t gem3_bleRcv_StartDiscovery(uint16_t serID, uint8_t rssi, uint8_t timeout)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleRcv_StartDiscovery;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = serID;
	  _txData.data[_txData.cmdLen++] = serID>>8;
	  _txData.data[_txData.cmdLen++] = rssi;
	  _txData.data[_txData.cmdLen++] = timeout;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleRcv_StopDiscovery(uint16_t serID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleRcv_StopDiscovery;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = serID;
	  _txData.data[_txData.cmdLen++] = serID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleRcv_StartiBeaconDiscovery(uint16_t cpyID, uint8_t * uuid, int8_t minRssi, uint8_t timeout)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleRcv_StartiBeaconDiscovery;
	  _txData.data[_txData.cmdLen++] = 14;
    _txData.data[_txData.cmdLen++] = cpyID;
	  _txData.data[_txData.cmdLen++] = cpyID>>8;
	  for(uint8_t i=0; i<16 ;i++)
	      _txData.data[_txData.cmdLen++] = *(uuid+i);
	  _txData.data[_txData.cmdLen++] = minRssi;
	  _txData.data[_txData.cmdLen++] = timeout;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleRcv_ConnectDevice(uint16_t serID, uint8_t * addr, int8_t timeout, uint8_t flag)//flag FF=disable
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleRcv_ConnectDevice;
	  _txData.data[_txData.cmdLen++] = flag == 0xFF ? 9 : 10;
    _txData.data[_txData.cmdLen++] = serID;
	  _txData.data[_txData.cmdLen++] = serID>>8;
	  for(uint8_t i=0; i<6 ;i++)   //240124b 16
	      _txData.data[_txData.cmdLen++] = *(addr+i);
	  _txData.data[_txData.cmdLen++] = timeout;
	  if(flag != 0xFF)
	      _txData.data[_txData.cmdLen++] = flag;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleRcv_DisconnectDevice(uint16_t serID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_bleRcv_DisconnectDevice;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = serID;
	  _txData.data[_txData.cmdLen++] = serID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// Serial Data Service --------------
uint32_t gem3_sds_SendSerialData(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_SerialDataService;
	  _txData.data[_txData.cmdLen++] = kGem3Id_sds_SendSerialData;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len ; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_sds_RequestMaximumSendLength(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_SerialDataService, kGem3Id_sds_RequestMaximumSendLength);
}
#ifdef kModule_GEM2
uint32_t gem3_sds_EnableConnectionValidation(uint8_t data)//gem2 only
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_SerialDataService;
	  _txData.data[_txData.cmdLen++] = kGem3Id_sds_EnableConnectionValidation;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = data;
	  return Gen3TxPacket_Framing(&_txData);
}
#endif
uint32_t gem3_sds_GetVerifiedConnectionState(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_SerialDataService, kGem3Id_sds_GetVerifiedConnectionState);
}
// ----------------------------------
// Ant+ Control ---------------------
uint32_t gem3_antCtl_GetAntProfileEnable(uint8_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntControl;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCtl_GetAntProfileEnable;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = antID;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_SetAntProfileEnable(uint8_t antID, uint8_t enable)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntControl;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCtl_SetAntProfileEnable;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = antID;
    _txData.data[_txData.cmdLen++] = enable;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetAntProfileFrequencyDiversitySetting(uint8_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntControl;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCtl_GetAntProfileFrequencyDiversitySetting;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = antID;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_SetAntProfileFrequencyDiversitySetting(uint8_t antID, uint8_t mode, uint8_t chanA, uint8_t chanB)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntControl;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCtl_SetAntProfileFrequencyDiversitySetting;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = antID;
    _txData.data[_txData.cmdLen++] = mode;
    _txData.data[_txData.cmdLen++] = chanA;
    _txData.data[_txData.cmdLen++] = chanB;
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// Ant+ Configuration ---------------
uint32_t gem3_antCtl_GetDeviceNumber(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntConfiguration, kGem3Id_antCfg_GetDeviceNumber);
}
uint32_t gem3_antCtl_SetDeviceNumber(uint8_t numLen,  uint8_t * number)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCfg_SetDeviceNumber;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = numLen;
	  _txData.data[_txData.cmdLen++] = *(number);
	  _txData.data[_txData.cmdLen++] = *(number+1);
	  _txData.data[_txData.cmdLen++] = *(number+2);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetRadioTransmitPower(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntConfiguration, kGem3Id_antCfg_GetRadioTransmitPower);
}
uint32_t gem3_antCtl_SetRadioTransmitPower(uint8_t txPower)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCfg_SetRadioTransmitPower;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = txPower;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetReportBatteryLevel(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntConfiguration, kGem3Id_antCfg_GetReportBatteryLevel);
}
uint32_t gem3_antCtl_SetReportBatteryLevel(uint8_t status, uint16_t batVolt)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCfg_SetReportBatteryLevel;
	  _txData.data[_txData.cmdLen++] = 3;
    _txData.data[_txData.cmdLen++] = status;
	  _txData.data[_txData.cmdLen++] = batVolt;
	  _txData.data[_txData.cmdLen++] = batVolt>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetHardwareVersion(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntConfiguration, kGem3Id_antCfg_GetHardwareVersion);
}
uint32_t gem3_antCtl_SetHardwareVersion(uint8_t hwVer)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCfg_SetHardwareVersion;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = hwVer;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetManufacturerIdentifier(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntConfiguration, kGem3Id_antCfg_GetManufacturerIdentifier);
}
uint32_t gem3_antCtl_SetManufacturerIdentifier(uint16_t manufID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCfg_SetManufacturerIdentifier;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = manufID;
	  _txData.data[_txData.cmdLen++] = manufID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetModelNumber(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntConfiguration, kGem3Id_antCfg_GetModelNumber);
}
uint32_t gem3_antCtl_SetModelNumber(uint16_t modelID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCfg_SetModelNumber;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = modelID;
    _txData.data[_txData.cmdLen++] = modelID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetSoftwareVersion(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntConfiguration, kGem3Id_antCfg_GetSoftwareVersion);
}
uint32_t gem3_antCtl_SetSoftwareVersionr(uint8_t main , uint8_t suppl)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCfg_SetSoftwareVersion;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = main;
    _txData.data[_txData.cmdLen++] = suppl;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetSerialNumber(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntConfiguration, kGem3Id_antCfg_GetSerialNumber);
}
uint32_t gem3_antCtl_SetSerialNumber(uint32_t num)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntConfiguration;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antCfg_SetSerialNumber;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = num;
    _txData.data[_txData.cmdLen++] = num>>8;
    _txData.data[_txData.cmdLen++] = num>>16;
    _txData.data[_txData.cmdLen++] = num>>24;	
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// Ant+ Receiver --------------------
uint32_t gem3_antRcv_StartDiscoveryr(uint16_t revID, uint8_t proximityBin, uint8_t timeout)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_evt_AntReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_StartDiscovery;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = revID;
    _txData.data[_txData.cmdLen++] = revID>>8;
    _txData.data[_txData.cmdLen++] = proximityBin;
    _txData.data[_txData.cmdLen++] = timeout;	
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_StopDiscoveryr(uint16_t revID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_evt_AntReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRvc_StopDiscovery;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = revID;
    _txData.data[_txData.cmdLen++] = revID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
//timeout value
//1. during searching.
//2. If the sensor then stops transmitting or moves out of range when connected.
//flag : Only for versions 2.23 and above
uint32_t gem3_antRcv_ConnectDevice(uint16_t antID, uint8_t * num, uint8_t bin, int8_t timeout, uint8_t flag)//flag FF=disable
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_ConnectDevice;
	  _txData.data[_txData.cmdLen++] = flag == 0xFF ? 8 : 9;
    _txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  
	  for(uint8_t i=0; i<4 ;i++)
	      _txData.data[_txData.cmdLen++] = *(num+i);
	  _txData.data[_txData.cmdLen++] = bin;
	  _txData.data[_txData.cmdLen++] = timeout;
	  if(flag != 0xFF)
	      _txData.data[_txData.cmdLen++] = flag;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_DisconnectDevice(uint16_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_DisconnectDevice;
	  _txData.data[_txData.cmdLen++] = 2;
	  _txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_RequestCalibration(uint16_t antID, uint8_t numAtt)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_RequestCalibration;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  _txData.data[_txData.cmdLen++] = numAtt;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_RequestManufacturer(uint16_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_RequestManufacturer;
	  _txData.data[_txData.cmdLen++] = 2;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_RequestBatteryStatus(uint16_t antID, uint8_t index)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_RequestBatteryStatus;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  _txData.data[_txData.cmdLen++] = index;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_SaveSlopCommand(uint16_t slope, uint8_t numOfAtt)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_SaveSlopCommand;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = slope;
	  _txData.data[_txData.cmdLen++] = slope>>8;
	  _txData.data[_txData.cmdLen++] = numOfAtt;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_SaveSerialCommand(uint16_t SerNum, uint8_t numOfAtt)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_SaveSerialCommand;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = SerNum;
	  _txData.data[_txData.cmdLen++] = SerNum>>8;
	  _txData.data[_txData.cmdLen++] = numOfAtt;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_EnableFrequencyDiversityForRxProfile(uint16_t antID, uint8_t freq)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntReceiver;//240124 kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_EnableFrequencyDiversityForRxProfile;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  _txData.data[_txData.cmdLen++] = freq;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_DisableFrequencyDiversityForRxProfile(uint16_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] =kGem3Class_AntReceiver;//240124  kGem3Class_BleLowEnergyReceiver;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antRcv_DisableFrequencyDiversityForRxProfile;
	  _txData.data[_txData.cmdLen++] = 2;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// Ant Broadcast Mesh ---------------
uint32_t gem3_antMesh_EnableAntBroadcastMesh(uint8_t type, uint8_t freq)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntBroadcastMesh;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antMesh_EnableAntBroadcastMesh;
	  _txData.data[_txData.cmdLen++] = 2;
  	_txData.data[_txData.cmdLen++] = type;
	  _txData.data[_txData.cmdLen++] = freq;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antMesh_DisableAntBroadcastMesh(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntBroadcastMesh, kGem3Id_antMesh_DisableAntBroadcastMesh);
}
uint32_t gem3_antMesh_SetBroadcastStateDate(uint8_t page, uint8_t dataA, uint8_t dataB, uint8_t dataC)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntBroadcastMesh;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antMesh_SetBroadcastStateDate;
	  _txData.data[_txData.cmdLen++] = 4;
  	_txData.data[_txData.cmdLen++] = page;
	  _txData.data[_txData.cmdLen++] = dataA;
  	_txData.data[_txData.cmdLen++] = dataB;
	  _txData.data[_txData.cmdLen++] = dataC;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antMesh_GetBroadcastStateData(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_AntBroadcastMesh, kGem3Id_antMesh_GetBroadcastStateData);
}
uint32_t gem3_antMesh_ControlAntBroadcastMeshDebugChannel(uint8_t state)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_AntBroadcastMesh;
	  _txData.data[_txData.cmdLen++] = kGem3Id_antMesh_ControlAntBroadcastMeshDebugChannel;
	  _txData.data[_txData.cmdLen++] = 1;
  	_txData.data[_txData.cmdLen++] = state;
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// NFC Messages ---------------------
uint32_t gem3_NFC_EnableNfcRadio(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_NfcRadio, kGem3Id_NFC_EnableRadio);
}
uint32_t gem3_NFC_DisableNfcRadio(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_NfcRadio, kGem3Id_NFC_DisableRadio);
}
uint32_t gem3_NFC_SetNfcReaderScanPeriod(uint16_t scanPeriod)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_NfcRadio;
	  _txData.data[_txData.cmdLen++] = kGem3Id_NFC_SetReaderScanPeriod;
	  _txData.data[_txData.cmdLen++] = 2;
	  _txData.data[_txData.cmdLen++] = scanPeriod;
	  _txData.data[_txData.cmdLen++] = scanPeriod>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_NFC_GetNfcReaderScanPeriod(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_NfcRadio, kGem3Id_NFC_GetReaderScanPeriod);
}
uint32_t gem3_NFC_SetNfcRadioTestMode(uint8_t mode)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_NfcRadio;
	  _txData.data[_txData.cmdLen++] = kGem3Id_NFC_SetRadioTestMode;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = mode;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_NFC_SetNfcTagBoardConfiguration(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_NfcRadio;
	  _txData.data[_txData.cmdLen++] = kGem3Id_NFC_SetTagBoardConfiguration;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i< len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_NFC_GetNfcTagBoardConfiguration(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_NfcRadio, kGem3Id_NFC_GetTagBoardConfiguration);
}
uint32_t gem3_NFC_NfcTagBoardCommsCheck(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_NfcRadio, kGem3Id_NFC_TagBoardCommsCheck);
}
// ----------------------------------
// GymConnect -----------------------
uint32_t gem3_Gym_GetFitnessEquipmentType(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetFitnessEquipmentType);
}
uint32_t gem3_Gym_SetFitnessEquipmentType(uint8_t type)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetFitnessEquipmentType;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = type;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetFitnessEquipmentState(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetFitnessEquipmentState);
}
uint32_t gem3_Gym_SetFitnessEquipmentState(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetFitnessEquipmentState;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);//240201 2 1->i
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetFitnessEquipmentWorkoutProgramName(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetFitnessEquipmentWorkoutProgramName);
}
uint32_t gem3_Gym_SetFitnessEquipmentWorkoutProgramName(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetFitnessEquipmentWorkoutProgramName;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);//240201 2 1->i
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetStaticMovementLength(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetStaticMovementLength);
}
uint32_t gem3_Gym_SetStaticMovementLength(uint16_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetStaticMovementLength;
	  _txData.data[_txData.cmdLen++] = len;
    _txData.data[_txData.cmdLen++] = len>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_UpdateWorkoutData(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_UpdateWorkoutData;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);//240201 2 1->i
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetGymConnectAdditionalOptions(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetGymConnectAdditionalOptions);
}
uint32_t gem3_Gym_SetGymConnectAdditionalOptions(uint32_t option, uint8_t * reserved)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetGymConnectAdditionalOptions;
	  _txData.data[_txData.cmdLen++] = 16;
	  _txData.data[_txData.cmdLen++] = option;
    _txData.data[_txData.cmdLen++] = option>>8;
	  _txData.data[_txData.cmdLen++] = option>>16;
    _txData.data[_txData.cmdLen++] = option>>24;
	  for(uint8_t i=0 ; i<12 ; i++)
	      _txData.data[_txData.cmdLen++] = *(reserved+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifySupportUploadItemTypeMessage(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_NotifySupportUploadItemTypeMessage;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len ; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyBeginUploadReceivedMessage(uint16_t type, uint8_t err)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_NotifyBeginUploadReceivedMessage;
	  _txData.data[_txData.cmdLen++] = 3;//?
	  _txData.data[_txData.cmdLen++] = type;
	  _txData.data[_txData.cmdLen++] = type>>8;
    _txData.data[_txData.cmdLen++] = err;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyUploadChunkReceivedMessage(uint8_t num, uint8_t err)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_NotifyUploadChunkReceivedMessage;
	  _txData.data[_txData.cmdLen++] = 2;//?
	  _txData.data[_txData.cmdLen++] = num;
    _txData.data[_txData.cmdLen++] = err;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyFinishUploadReceivedMessage(uint16_t type, uint8_t err)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_NotifyFinishUploadReceivedMessage;
	  _txData.data[_txData.cmdLen++] = 3;//?
	  _txData.data[_txData.cmdLen++] = type;
	  _txData.data[_txData.cmdLen++] = type>>8;
    _txData.data[_txData.cmdLen++] = err;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyCancelUploadReceivedMessage(uint16_t type)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_NotifyCancelUploadReceivedMessage;
	  _txData.data[_txData.cmdLen++] = 2;
	  _txData.data[_txData.cmdLen++] = type;
	  _txData.data[_txData.cmdLen++] = type>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyUploadErrorMessage(uint8_t err)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_NotifyUploadErrorMessage;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = err;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyUploadProcessingAndIssuesMessage(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_NotifyUploadProcessingAndIssuesMessage;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len ; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
uint32_t gem3_Gym_SetFitnessEquipmentControlFeature(uint32_t flag)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetFitnessEquipmentControlFeature;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = flag;
    _txData.data[_txData.cmdLen++] = flag>>8;
    _txData.data[_txData.cmdLen++] = flag>>16;
    _txData.data[_txData.cmdLen++] = flag>>24;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetFitnessEquipmentControlFeature(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetFitnessEquipmentControlFeature);
}
uint32_t gem3_Gym_SetSupportedSpeedRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetSupportedSpeedRange;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedSpeedRange(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetSupportedSpeedRange);
}
uint32_t gem3_Gym_SetSupportedInclineControlRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetSupportedInclineControlRange;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedInclineControlRange(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetSupportedInclineControlRange);
}
uint32_t gem3_Gym_SetSupportedResistanceControlRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetSupportedResistanceControlRange;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedResistanceControlRange(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetSupportedResistanceControlRange);
}
uint32_t gem3_Gym_SetSupportedTargetPowerRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetSupportedTargetPowerRange;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedTargetPowerRange(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetSupportedTargetPowerRange);
}
uint32_t gem3_Gym_SetSupportedTargetHeartRateControlRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_persistentTimeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_SetSupportedTargetHeartRateControlRange;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedTargetHeartRateControlRange(void){
    return gem3Cmd_0data(kgem3_timeout, kGem3Class_GymConnect, kGem3Id_Gym_GetSupportedTargetHeartRateControlRange);
}
uint32_t gem3_Gym_NotifyEquipmentControlMessageReceived(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = kgem3_timeout;
	  _txData.data[_txData.cmdLen++] = kGem3Class_GymConnect;
	  _txData.data[_txData.cmdLen++] = kGem3Id_Gym_NotifyEquipmentControlMessageReceived;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len ; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
// ----------------------------------
// FE Maintenance -------------------
// ----------------------------------
// Test Class -----------------------
// ----------------------------------
// Alternate Protocol Class----------


//===================================================================================
// TX
//===================================================================================
gem3_tx_handler_t  tx_handler_t;
uint8_t  gem3RxBitIntervalCnt = 0;
uint8_t  gem3TimeOutCounter   = 0;

void gem3_1ms_int(void)
{
	  gem3RxBitIntervalCnt++;
	  if(_ur3txQueue.Field.state == keTx_waitRx)
			  _ur3txQueue.Field.time++;
}

static void gem3_txQueue_check(uint8_t txEmpty) //240126 add Empty input
{
    if(_ur3txQueue.Field.in_index == _ur3txQueue.Field.out_index)
			  return;
		
	  if(_ur3txQueue.Field.state == keTx_idle)      //first
		{
			  _ur3txQueue.Field.errCounter = 0;
		}
		else if(_ur3txQueue.Field.state == keTx_ing)  //tx ing
		{
        if(txEmpty){//UART2->FSR & UART_FSR_TE_FLAG_Msk){//tx finish & stop
			      _ur3txQueue.Field.state = keTx_waitRx;
            _ur3txQueue.Field.time  = 0;
				}
				return;
		}
		else if(_ur3txQueue.Field.state == keTx_finishRx){//240215
		    _ur3txQueue.Field.state = keTx_idle;
			  return;
		}else{//240215 if(_ur3txQueue.Field.state >= keTx_waitRx){   //wait rsp
		    if(_ur3txQueue.Field.time <= _ur3txQueue.Field.timeOut[_ur3txQueue.Field.out_index]){
					  return;
				}else{
			      if(++_ur3txQueue.Field.errCounter > kgem3_Retry-1){
			          _ur3txQueue.Field.state = keTx_idle;
						    gem3TimeOutCounter++; //? need error message
	              if(++_ur3txQueue.Field.out_index >= kUrQueueMaxNum)
			              _ur3txQueue.Field.out_index = 0;
								return;
						}
				}
		}
	
	  uint16_t len = _ur3txQueue.Field.totalLen[_ur3txQueue.Field.out_index];
    uint8_t *dex = &_ur3txQueue.Field.buff[_ur3txQueue.Field.out_index][0];
		if(tx_handler_t != NULL)
		    tx_handler_t(dex, len);

		_ur3txQueue.Field.state = keTx_ing;
}

//===================================================================================
// RX
//===================================================================================
/*
purpose : 接收 UART_FIFO data
input   : char
output  : none;
return  : none;
*/
#define kEvtQueueMaxNum    20
typedef union {
  struct {
    int8_t     in_index;
    int8_t     out_index;
		uint16_t   cmd[kEvtQueueMaxNum];
  } Field;
}_g3EvtQueue_;
_g3EvtQueue_        _g3EvtQueue; //240131 2
_uartParsingInfo_   _gem3_IrqRx;
gem3_evt_handler_t  gem3_evthandle;

static void g3EvtCmd2Queue(_g3EvtQueue_ * _queue, uint16_t cmd)
{
    _queue->Field.cmd[_queue->Field.in_index] = cmd;
    if(++_queue->Field.in_index >= kEvtQueueMaxNum)							 
        _queue->Field.in_index = 0;
		if(_queue->Field.in_index == _queue->Field.out_index){
		    if(++_queue->Field.out_index >= kEvtQueueMaxNum)
				    _queue->Field.out_index = 0;
		}
}
static void gem3_evtQueue_check(_g3EvtQueue_ * _queue)
{
	  if(_queue->Field.in_index == _queue->Field.out_index)
		    return;
		
		uint16_t cmd = _queue->Field.cmd[_queue->Field.out_index];
		if(++_queue->Field.out_index >= kEvtQueueMaxNum)
				_queue->Field.out_index = 0;
    
		if(gem3_evthandle)
	      gem3_evthandle(cmd);
}

void gem3IrqRxHandle(uint8_t inchar)
{//test UART_WRITE(UART0, inchar);
    
	  if(gem3RxBitIntervalCnt > 3){
			  _gem3_IrqRx._state = keGetHeader;
		}
		gem3RxBitIntervalCnt = 0;
		
	  if(inchar == kGem3Value_DLE){ //check escape "0x10"
	      _gem3_IrqRx.escape ^= 0x01; 
		    if(_gem3_IrqRx.escape) 		  //check first escape
	          return;
	  }else if(_gem3_IrqRx.escape){ //check second escape
			  if(inchar != kGem3Value_STX && inchar != kGem3Value_ETX)
				    _gem3_IrqRx._state = keGetHeader;
	      _gem3_IrqRx.escape = 0;
		}
		
  	switch(_gem3_IrqRx._state)
    {
    case keGetHeader:
        if(inchar == kGem3Value_STX) //Start of Frame
        {
            _gem3_IrqRx._state         = keGetClass;
            _gem3_IrqRx._pkg.payloadLen = 0;
			      _gem3_IrqRx.checksum        = 0;
			      _gem3_IrqRx.escape          = 0;
            memset(_gem3_IrqRx._pkg.chrpayloadbuf, 0, sizeof(_gem3_IrqRx._pkg.chrpayloadbuf));//?
            _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
        }
      break;
						
	  case keGetClass:
	  case keGetMsgID:
		    _gem3_IrqRx._state++;
		    _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
		    _gem3_IrqRx.checksum ^= inchar;
			break;
				
    case keGetLength:
			  _gem3_IrqRx._state = (inchar==0) ? keGetChecksum : keGetData;//if length=0 goto checksum
        _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
		  _gem3_IrqRx.dataLen   = inchar;
        _gem3_IrqRx.checksum ^= inchar;
      break;

    case keGetData:
        if(_gem3_IrqRx._pkg.payloadLen >= _gem3_IrqRx.dataLen+kGem3pIndex_Length)// _gem3_IrqRx._pkg.chrpayloadbuf[kGem3pIndex_Length]+kGem3pIndex_Length)
            _gem3_IrqRx._state = keGetChecksum;
        _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
        _gem3_IrqRx.checksum ^= inchar;
      break;
						
    case keGetChecksum:
		    if(inchar != _gem3_IrqRx.checksum){
				    _gem3_IrqRx._state = keGetLength;
						_gem3_IrqRx._error = kUartErrCksum;//checksum error --------
				}else{
				    _gem3_IrqRx._state = keGetEndCode;
            _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
				}
			break;
				
    case keGetEndCode: //The module is checked 
        if( inchar == kGem3Value_ETX ) //End of Frame
        {
            _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
            gem3RxPacketDecoder(&_gem3_IrqRx);
					
					  uint16_t cmd = ((uint16_t)_gem3_IrqRx._pkg.chrpayloadbuf[keGetClass]<<8) + _gem3_IrqRx._pkg.chrpayloadbuf[keGetMsgID];
					  if(_ur3txQueue.Field.in_index != _ur3txQueue.Field.out_index){  //?
       	        if(cmd == _ur3txQueue.Field.cmd[_ur3txQueue.Field.out_index]){
						        _ur3txQueue.Field.state      = keTx_finishRx;
	                  if(++_ur3txQueue.Field.out_index >= kUrQueueMaxNum)
			                  _ur3txQueue.Field.out_index = 0;
								}
            }
						
						if(cmd & 0x8000)
                g3EvtCmd2Queue(&_g3EvtQueue, cmd);
						
					  // reset Info
            memset(&_gem3_IrqRx, 0x00,  sizeof(_gem3_IrqRx));//?
            //_gem3_IrqRx._error = kUartErrNone;
        }
        else
        {
            _gem3_IrqRx._error = kUartErrLength;//end error --------
        }

    default:
        _gem3_IrqRx._state = keGetHeader;
      break;
    }
}
//===============================================================================
//===============================================================================
/*
purpose : main loop 處理
input   : char
output  : none;
return  : none;
*/
void gme3EvtHandler(uint8_t txEmpty)
{
    //if(bl_uartrunning == FALSE)  return;

	#ifdef kMatrix 	
	  gem3_txQueue_check(txEmpty);
	#else
     fPushUARTOutPkg2FIFOProcress();
	#endif
  
  gem3_evtQueue_check(&_g3EvtQueue);
	
	
	//gem3RxPacketDecoder(&_gem3_IrqRx);
}

//===================================================================================
void gem3_Initial(gem3_tx_handler_t txHandler, gem3_evt_handler_t evtHandler)
{
    tx_handler_t = txHandler;
	  gem3_evthandle = evtHandler;
	
    memset(&_gem3_IrqRx, 0x00, sizeof(_gem3_IrqRx));
	  memset(&_m_gem3, 0x00, sizeof(_m_gem3));
    memset(&_g3EvtQueue, 0x00, sizeof(_g3EvtQueue));
	
    _gem3_IrqRx._error = kUartErrNone;
	#ifdef kMatrix 	
    memset(&_ur3txQueue, 0x00, sizeof(_ur3txQueue));
	#else
	  uartPkgSetDefault();
	#endif
}
