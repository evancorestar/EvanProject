#ifndef __GEM3_H__
#define __GEM3_H__

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdint.h>

//used
// GEM Host Controller Interface
// Revision 2.38
// February 26, 2023
//
//kUART0BaudRate = 38400 , 1bit 26us, 
//1byte   : 1bit x 9 x1         =  234us
//1min CMD: 1bit x10 x6 - 1stop = 1563us
//test : restart CMD return wait 106us 


//Endianness: All data is in little endian form.   page 15, 
//
// if the response is not received 3 times.
// It is recommended that a timeout of at least 15 milliseconds.
// Commands that modify "persistent settings" require a timeout period of no less than 200 milliseconds.

//page 17 

//240123 #include "uartpkghandler.h"
#define kMatrix

//#define kModule_GEM2                  //240416 add

#define kgem3_Retry                 3  
#define kgem3_timeout              15 //ms
#define kgem3_persistentTimeout   200 //ms persistent settings
                                      //If the same data responds immediately. test bleCfg_GetDeviceName
																			
#define kundefNum               20  //?  //problem 2
#define kundefNfcNum            60  //
#define kGem3PayloadSize		    80  // 56

#define kAnt_HR_profile    0x0078 //120 heart rate monitor //240131 1
#define kAnt_FEC_profile   0x0011 // 17 fitness equipment
#define kAnt_BP_profile    0x000B // 11 bike power
#define kAnt_BS_profile    0x007B //123 bike speed
#define kAnt_BC_profile    0x007A //122 bike cadencer
#define kAnt_CSC_profile   0x0079 //121 cmmbined speed and cadencer

//================================================================================

typedef struct{
	  uint8_t     timeout;                //ms
	  uint8_t     cmdLen;                 //packet length
    uint8_t     data[kGem3PayloadSize]; //packet
}_gem3_setCmd_;



//================================================================================
typedef struct{
	  uint8_t   status;
}_status_;
typedef struct{
	  uint8_t   status;
    uint8_t   errCode;     //0:success, other table3.2
}_errCode_;
typedef struct{
	  uint8_t   status;
	  uint16_t  u16data;
    uint8_t   errCode;     //0:success, other table3.2
}_u16erre_;
typedef struct{
	  uint8_t   status;
    uint8_t   data;
}_data1_;
typedef struct{
	  uint8_t   status;
    uint16_t  data;
}_data16_;
typedef struct{
	  uint8_t   status;
    uint32_t  data;
}_data32_;
// ----------------------------------
// System Messages ------------------
typedef struct{
	  uint8_t   status;
	  uint8_t   vendorID;
    uint16_t  productID;
	  uint8_t   hardwareVer;
	  uint8_t   fwVerMajor;
	  uint8_t   fwVerMinor;
	  uint8_t   fwVerBuild;
	  uint8_t   bootVerSimple;
	  uint8_t   bootVerMajor;
	  uint8_t   bootVerVendor;
	  uint8_t   bootVerDevice;
	  uint8_t   bootVerRevision;
}_Info_;
typedef struct{
	  uint8_t   status;
    uint8_t   errCode;
	  uint8_t   srNum[8];
}_srNum_;
typedef struct{
	  uint16_t  stFreq;
    uint16_t  endFreq;
	  uint8_t   scanSpeed;
	  uint8_t   modulation;
		uint8_t   palioad;
}_radioTest_;

typedef struct{
	  _status_   _ping;
	  _errCode_  _shutdown;
    _Info_     _info;          
	  _errCode_  _restart;
    _srNum_    _serialNum;
	  _errCode_  _disGEM_HCI;
	  _errCode_  _cfgBaudRate;
	  _errCode_  _stRadioTest;
	  _errCode_  _spRadioTest;
	  _errCode_  _initBootloader;

	  _status_   _evtPowerUp;
	  _status_   _evtShutdown;
	  _errCode_  _evtBootloader;
}_system_;

// ----------------------------------
// Hardware Messages ----------------
typedef struct{
	  uint8_t   status;
	  uint8_t   ioCfg[18][2]; //page39 Configurable IO v1:18 v2:15
}_ioCfg_;

typedef struct{
	  _ioCfg_   _getIO;
	  _errCode_ _setIO;
	  _data1_   _getLowFreq;
}_hwMsg_;

// ----------------------------------
// Bluetooth Control Messages -------
typedef struct{
	  uint8_t   status;
    uint8_t   state;
	  uint16_t  conIdx;
}_multcon_;
typedef struct{
	  uint8_t   status;
    uint8_t   reason;
	  uint16_t  conIdx;
}_multDiscon_;
typedef struct{
	  uint8_t   status;
    uint8_t   state;
	  uint16_t  handel;
	  uint8_t   pAddrType;
	  uint8_t   pAddr[6];
	  uint8_t   deviceType;
}_evtCtlCon_;

typedef struct{
	  _errCode_   _stAdv;
	  _errCode_   _spAdv;
    _data1_     _state;
    _multcon_   _multState;
    _data1_     _disconnect;
    _multcon_   _multDisconnect;
	  _data1_     _enMultCon;
    _data1_     _multConState;
	 
	  _status_      _evtAdvTimeOut;
	  _evtCtlCon_   _evtCtlCon;
	  _data1_       _evtCtlDisCon;
	  _multDiscon_  _evtMultCtlDisCon;
	  _status_      _evtReConAttTimeout;
}_bleCtl_;

// ----------------------------------
// Bluetooth configuration Messages -
typedef struct{
	  uint8_t   status;
	  uint8_t   name[kundefNum];
}_bleName_;
typedef struct{
	  uint8_t   status;
	  uint16_t  fastItv;
	  uint16_t  fastTimeout;
	  uint16_t  normalItv;
	  uint16_t  normalTimeout;
}_getAdvRate_;
typedef struct{
	  uint8_t   status;
	  uint8_t   addrType;
    uint8_t   address[6];
}_getDevaddr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  itvMin;
	  uint16_t  itvMax;
}_conInterval_;
typedef struct{
	  uint8_t   status;
	  uint8_t   data[8];
}_mfAdv_;
typedef struct{
	  _bleName_     _name;
	  _errCode_     _setName;
	  _getAdvRate_  _getAdvRate;
	  _errCode_     _setAdvRate;
	  _getDevaddr_  _getDevAddr;
	  _errCode_     _setDevAddr;
	  _data1_       _getTxpower;
	  _errCode_     _setTxpower;
	  _conInterval_ _conInterval;
	  _errCode_     _setConItv;
	  _mfAdv_       _mfAdv;
	  _errCode_     _setMfAdv;
}_bleCfg_;

// ----------------------------------
// Bluetooth Serviceconfiguration ---
typedef struct{
	  uint8_t   status;
	  uint8_t   name[kundefNum];
}_mfcName_;
typedef struct{
	  uint8_t   status;
	  uint8_t   vSourceID;
	  uint16_t  vendorID;
	  uint16_t  productID;
	  uint16_t  productVer;
}_pnpID_;
typedef struct{
	  _mfcName_     _getMfcName;
	  _errCode_     _setName;
	  _mfcName_     _getModelNum;
	  _errCode_     _setModelNum;
	  _mfcName_     _getSerialNum;
	  _errCode_     _setSerialNum;
	  _mfcName_     _getHwRevNum;
	  _errCode_     _setHwRevNum;
	  _mfcName_     _getFwRevNum;
	  _errCode_     _setFwRevNum;
	  _data1_       _getBatSerInc;
	  _errCode_     _setBatSerInc;
	  _data1_       _getBatLevel;
	  _errCode_     _setBatLevel;
	  _pnpID_       _getPnpID;
	  _errCode_     _setPnpID;
	  _data1_       _getBscsInc;
	  _errCode_     _setBscsInc;
	  _data1_       _getBpwsInc;
	  _errCode_     _setBpwsInc;
}_bleSvc_;

// ----------------------------------
// Bluetooth Receiver ---------------
typedef struct{
	  uint8_t   status;
	  uint16_t  serID;
    uint8_t   errCode;
}_stDiscovery_;
typedef struct{
	  uint8_t   status;
	  uint16_t  serID;
	  uint8_t   addr[6];
	  uint8_t   nameType;  //240422
	  uint8_t   nameLen;
	  uint8_t   name[kundefNum];
	  uint8_t   rssi;
    uint32_t  deviceID;
}_devDcv_;
typedef struct{
	  uint8_t   status;
	  uint8_t   addr[6];
	  uint16_t  cmpID;
	  uint8_t   uuid[16];
	  uint16_t  major;
	  uint16_t  minor;
	  uint8_t   type;
	  uint8_t   name[kundefNum];
	  int8_t    rssi;
    int8_t    rssv;
}_ibeaconDcr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  serviceID;
}_dcrTimeout_;
typedef struct{
	  uint8_t   status;
	  uint16_t  serID;
	  uint8_t   addr[6];
}_devConn_;
typedef struct{
	  uint8_t   status;
	  uint16_t  serID;
	  uint8_t   reason;
}_devConnFail_;
typedef struct{
	  uint8_t   status;
	  uint16_t  flag;
	  int16_t   instPower;
    uint8_t   pPowerBalance;
    uint16_t  accTorque;
    uint32_t  wheelRevo;
    uint16_t  wheelTime;
    uint32_t  crankRevo;
    uint16_t  crankTime;
	  int16_t   maxForce;
		int16_t   minForce;
	  int16_t   maxTorque;
		int16_t   minTorque;
    uint32_t  maxAngle;
    uint32_t  minAngle;
    uint16_t  topDeadSpot;
    uint16_t  bttDeadSpot;
    uint16_t  accAeadSpot;
}_cpData_;
typedef struct{
	  uint8_t   status;
	  uint8_t   flag;
    uint32_t  wheelRevo;
    uint16_t  wheelTime;
    uint16_t  crankRevo;
    uint16_t  crankTime;
}_cscData_;
typedef struct{
	  uint8_t   status;
    uint16_t  wheelTime;
    uint8_t   crankTime;
}_bsData_;
typedef struct{
	  _stDiscovery_ _stDiscovery;
	  _stDiscovery_ _spDiscovery;
	  _errCode_     _stiBeacon;
	  _stDiscovery_ _connectDevice;
	  _stDiscovery_ _disconDevice;
	
	  _devDcv_      _evtDevDiscovered;
	  _ibeaconDcr_  _evtIbeacon;//240126
	  _dcrTimeout_  _evtTimeout;//  "
  	_devConn_     _evtDevConn;
    _devConnFail_ _evtDevConnFail;
    _devConnFail_ _evtDevDisConn;
	  _data1_       _evtHrmData;
	  _cpData_      _evtCpData;
	  _cscData_     _evtCscData;
	  _devConnFail_ _evtBattData;
}_bleRcv_;
// ----------------------------------
// Serial Data Service --------------
typedef struct{
	  uint8_t   status;
	  uint8_t   data[64];
}_serialData_;
typedef struct{
	  _errCode_     _sendSerialData;
    _data16_      _getMaxSendLen;
	  _errCode_     _enVerified;//only gem2
	  _data1_       _getVerified;
	
	  _serialData_  _evtReceived;
	  _status_      _evtTxComplete;
		_status_      _evtTxFail;
	  _data16_      _evtCommStart;
	  _status_      _evtCommStop;
	  _data16_      _evtMtuSizeUpdate;
}_serialDS_;
// ----------------------------------
// Ant+ Control ---------------------
typedef struct{
	  uint8_t   status;
	  uint8_t   profileID;
    uint8_t   enable;
}_pfenable_;
typedef struct{
	  uint8_t   status;
	  uint8_t   result;
	  uint8_t   profileID;
    uint8_t   mode;
    uint8_t   chanA;
    uint8_t   chanB;
}_freqDiv_;
typedef struct{
	  _pfenable_    _getPfEnable;
	  _errCode_     _setPfEnable;
    _freqDiv_     _getFreqDiv;
	  _errCode_     _setFreqDiv;
	
  	_freqDiv_     _evtFreqDiv;
}_antCtl_;
// ----------------------------------
// Ant+ Configuration ---------------
typedef struct{
	  uint8_t   status;
	  uint8_t   numType;
    uint8_t   number[3];
}_getDevNum_;
typedef struct{
	  uint8_t   status;
	  uint8_t   batteryStatus;
    uint16_t  voltage;
}_batteryLevl_;
typedef struct{
	  uint8_t   status;
	  uint16_t  manufID;
}_manufID_;
typedef struct{
	  uint8_t   status;
	  uint8_t   main;
	  uint8_t   supplemental;
}_swVer_;
typedef struct{
	  uint8_t   status;
	  uint32_t  srNumber;
}_antSrNum_;
typedef struct{
	  _getDevNum_   _getDevNum;
	  _errCode_     _setDevNum;
    _data1_       _getTranPower;
	  _errCode_     _setTranPower; 
	  _batteryLevl_ _getBatteryLevl;
	  _errCode_     _setBatteryLevl;
	  _data1_       _getHwVer;
	  _errCode_     _setHwVer;
	  _manufID_     _manufID;
	  _errCode_     _setmanufID;
	  _manufID_     _modelID;
	  _errCode_     _setModelID;
	  _swVer_       _swVer;
	  _errCode_     _setSwVer;
	  _antSrNum_    _antSrNum;
	  _errCode_     _setAntsrNum;
}_antCfg_;
// ----------------------------------
// Ant+ Receiver --------------------
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
    uint8_t   errCode;
}_antDcvr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
    uint8_t   errCode;
	  uint8_t   battStatus;
	  uint8_t   voltCoarse;
	  uint8_t   voltFractional;
	  uint8_t   index;
	  uint8_t   number;
}_antBatSt_;

typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
    uint32_t  number;
	  uint8_t   rssi;
}_eantDcvr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
}_antTimeout_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
    uint32_t  number;
}_antConnect_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
	  uint8_t   errCode;
    uint16_t  manufacturerID;
	  uint16_t  modelNum;
	  uint32_t  devSerNum;
	  uint8_t   hwVer;
	  uint8_t   swMain;
	  uint8_t   swSpmt;
}_antMnftr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  power;
	  uint8_t   cadence;
    uint8_t   evtCount;
	  uint16_t  accPeriod;
	  uint16_t  accTorque;
}_antBkPower_;
typedef struct{
	  uint8_t   status;
	  uint8_t   response;
	  uint8_t   autoZeroSupport;
    uint8_t   autoZeroEnable;
	  uint16_t  data;
}_antBkPwCali_;
typedef struct{
	  uint8_t   status;
	  uint16_t  speed;
		uint32_t  distance;
}_antSdDt_;
typedef struct{
	  uint8_t   status;
	  uint8_t   tarPowerLsb;
		uint8_t   tarPowerMsb;
}_antPCC_;
typedef struct{
	  uint8_t   status;
	  uint8_t   winRst;
		uint8_t   winSpeed;
		uint8_t   winDraFactor;
}_antWin_;
typedef struct{
	  uint8_t   status;
	  uint16_t  grade;
		uint8_t   newCorRst;
}_antTrc_;
typedef struct{
	  uint8_t   status;
	  uint16_t  userWeight;
	  uint16_t  bccWeight;
		uint8_t   bwdOffset;
		uint8_t   bwd;
}_antUcc_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
		uint8_t   event;
		uint8_t   freq;
}_antFdrs_;

typedef struct{
	  _antDcvr_     _antStDiscovery;
	  _antDcvr_     _antSpDiscovery;
	  _antDcvr_     _antConnectDev;
	  _antDcvr_     _antDisConnectDev;
	  _antDcvr_     _calibration;
	  _antMnftr_    _antMnftr;
	  _antBatSt_    _antBatStatus;
	  _errCode_     _SaveSlop;
	  _errCode_     _SaveSerial;
	  _antDcvr_     _enFreqDivRxPf;
	  _antDcvr_     _disFreqDivRxPf;
	
	  _eantDcvr_    _evtDiscovery;
	  _antTimeout_  _evtDcrTimeout;
	  _antConnect_  _evtConnected;
	  _antTimeout_  _evtConTimeout;
	  _antDcvr_     _evtDisconnected;
	  _antDcvr_     _evtAckMsg;
    _antConnect_  _evtConnDevSerNumUd;
	  _data1_       _evtHeartRate;
	  _antBkPower_  _evtBikePower;
		_antBkPwCali_ _evtBikePowerCali;
		_antSdDt_     _evtSpeedDist;
		_data1_       _evtCadence;
		_data1_       _evtFecResistance;
		_antPCC_      _evtFecPower;
		_antWin_      _evtFecWin;
		_antTrc_      _evtFecTrackRst;
		_antUcc_      _evtUserConfig;
		_antFdrs_     _evtFreqDivRx;
}_antRcv_;

// ----------------------------------
// Ant Broadcast Mesh ---------------
typedef struct{
	  uint8_t   status;
	  uint8_t   page;
		uint8_t   DataA;
		uint8_t   DataB;
	  uint8_t   DataC;	
}_aBdMeshSt_;

typedef struct{
	   _errCode_     _enBroadcastMesh;
	   _errCode_     _disBroadcastMesh;
	   _errCode_     _setBroadcastDataState;
	   _aBdMeshSt_   _broadcastState;
	   _errCode_     _ctlBroadcastMeshDebug;
	
	   _aBdMeshSt_   _evtEbroadcastState;
}_antMesh_;
// ----------------------------------
// NFC Messages ---------------------
typedef struct{
	  uint8_t   status;
	  uint16_t  period;
}_nfcScanPr_;
typedef struct{
	  uint8_t   status;
	  uint8_t   data[kundefNfcNum];
}_nfcTagCfg_;
typedef struct{
	  uint8_t   status;
	  uint8_t   data[kundefNfcNum];//[65535];
}_nfcRead_;

typedef struct{
	   _errCode_     _enRadio;
	   _errCode_     _disRadio;
	   _errCode_     _setScanPeriod;
	   _nfcScanPr_   _getScanPeriod;
	   _errCode_     _setTestMode;
		 _errCode_     _setTagCfg;
	   _nfcTagCfg_   _nfcTagCfg;
	   _data1_       _commCheck;
	
	   _nfcRead_    _evtRead;
		 _nfcRead_    _evtNDEF;
	   _status_     _evtTagRead;
	   _status_     _evtRequestOOB;
	   _data1_      _evtResponseOOB;
}_nfcMsg_;
// ----------------------------------
// GymConnect -----------------------
typedef struct{
		uint8_t   status;
	  uint32_t  option;
	  uint8_t   reserved[12];
}_addOpt_;


typedef struct{
	  uint8_t   status;
	  uint16_t  data;
	  uint16_t  average;
	  uint8_t   source;
	  uint32_t  serialNum;
}_heartRate_;
typedef struct{
	  uint8_t   status;
	  uint16_t  data;
	  uint32_t  serialNum;
}_cdData_;
typedef struct{
	  uint8_t   status;
	  uint16_t  weight;
	  uint8_t   age;
	  uint8_t   gender;
	  uint8_t   name[kundefNum];
}_gymInfo_;
typedef struct{
	  uint8_t   status;
	  uint16_t  total;
	  uint16_t  active;
	  uint16_t  rate;
	  uint8_t   source;
	  uint32_t  serialNum;
}_calorie_;
typedef struct{
	  uint8_t   status;
	  uint8_t   sequence;
		uint8_t   number;
}_item_;
typedef struct{
	  uint8_t   status;
		uint8_t   number;
	  uint8_t   chunk[39];
}_chunk_;
typedef struct{
	  uint8_t   status;
		uint16_t  type;
	  uint32_t  size;
		uint16_t  crc16;	
}_finish_;
//--------------------------------
typedef struct{
	  uint8_t   status;
		uint16_t  min;
		uint16_t  max;
		uint16_t  minInc;
}_spdRange_;
typedef struct{
	  uint8_t   status;
		uint8_t   source;
		uint8_t   opCode;
		uint8_t   parament[11];
}_equCtl_;
typedef struct{
	   _data1_       _getEquType;
	   _errCode_     _setEquType;
	   _data1_       _getEquState;
	   _errCode_     _setEquState;
	   _mfcName_     _getEquName;
	   _errCode_     _setEquName;
	   _data16_      _getMoveLen;
	   _errCode_     _setMoveLen;
	   _errCode_     _updateWorkout;
     _addOpt_      _getAdtOption;
	   _errCode_     _setAdtOption;
	   _errCode_     _supportItemType;
	   _errCode_     _notifyBeginUpload; //240201 5
	   _errCode_     _notifyChunk;
	   _errCode_     _notifyFinish;
	   _errCode_     _notifyCancel;
	   _errCode_     _notifyError;
	   _errCode_     _notifyIssues;
	
	   _heartRate_   _evtHeartRate;
	   _cdData_      _evtCadence;
	   _gymInfo_     _evtUserInfo;  
     _calorie_     _evtCalorie;
	   _item_        _evtItemType;
	   _data16_      _evtBeginUpload;
	   _chunk_       _evtUploadChunk;
		 _finish_      _evtFinishUpload;
		 _status_      _evtCancelUpload;
		 _data1_       _evtProcessIssuse;
//--------------------------------
     _data32_      _getEcFeature;
     _errCode_     _setEcFeature;
		 _errCode_     _setSpeedRange;
		 _spdRange_    _getSpeedRange;
		 _errCode_     _setInclineRange;
		 _spdRange_    _getInclineRange;
		 _errCode_     _setResistanceRange;
		 _spdRange_    _getResistancedRange;
		 _errCode_     _setTargetPowerRange;
		 _spdRange_    _getTargetPowerange;
		 _errCode_     _setTargetHeartRateRange;
		 _spdRange_    _getTargetHeartRateRange;
		 _errCode_     _notifyEquCtlEvt;
		 
		 _equCtl_      _equipmentCtl;
}_gymMsg_;
// ----------------------------------
// FE Maintenance -------------------
// ----------------------------------
// Test Class -----------------------
// ----------------------------------
// Alternate Protocol Class----------

typedef struct
{
	  _system_      _sys;
	  _hwMsg_       _hwMsg;
	  _bleCtl_      _bleCtl;
	  _bleCfg_      _bleCfg;
	  _bleSvc_      _bleSvc;
	  _bleRcv_      _bleRcv;
	  _antCtl_      _antCtl;
	  _antCfg_      _antCfg;
	  _antRcv_      _antRcv;
	  _antMesh_     _antMesh;
	  _nfcMsg_      _nfcMsg;
	  _gymMsg_      _gymMsg;
	  _serialDS_    _serialService;
}_gem3_s_ ;



#define kGem3pIndex_Start      0
  #define kGem3Value_STX         0x02
  #define kGem3Value_ETX         0x03
  #define kGem3Value_DLE         0x10
#define kGem3pIndex_ClassID    1
#define kGem3pIndex_MessageID  2
#define kGem3pIndex_Length     3


//Message Class & Identifier
#define kGem3Class_System                   0x01
#define kGem3Class_evt_System               0x81
  #define kGem3Id_sys_Ping                                       0x01
  #define kGem3Id_sys_Shutdown                                   0x02
  #define kGem3Id_sys_GetGemModuleVersionVersionInformation      0x03
  #define kGem3Id_sys_Restar                                     0x04
  #define kGem3Id_sys_GetSerialNumber                            0x05
  #define kGem3Id_evt_sys_PowerUp                                0x01
  #define kGem3Id_evt_sys_Shutdown                               0x02
  #define kGem3Id_evt_sys_BootloaderInitiated                    0x03
  #define kGem3Id_sys_DisableGemHciInterface                     0x20
  #define kGem3Id_sys_ConfigureBaudrate                          0x30
  #define kGem3Id_sys_StartRadioTest                             0xE0
  #define kGem3Id_sys_StopRadioTest                              0xE1
  #define kGem3Id_sys_InitBootloader                             0xF0
	#define kGem3_evt_sysPowerUp                                   (kGem3Class_evt_System*256 + kGem3Id_evt_sys_PowerUp)//2401310 4
	#define kGem3_evt_sysShutdown                                  (kGem3Class_evt_System*256 + kGem3Id_evt_sys_Shutdown)
  #define kGem3_evt_sysBootloader                                (kGem3Class_evt_System*256 + kGem3Id_evt_sys_BootloaderInitiated)
#define kGem3Class_Hardware                 0x02
  #define kGem3Id_Hw_GetIoConfiguration                          0x01
  #define kGem3Id_Hw_SetPinIoConfiguration                       0x02
  #define kGem3Id_Hw_GetLowFrequencyClockConfiguration           0x03
#define kGem3Class_BleControl               0x10
#define kGem3Class_evt_BleControl           0x90	
  #define kGem3Id_bleCtl_StartAdvertising                        0x01
  #define kGem3Id_bleCtl_StopAdvertising                         0x02
  #define kGem3Id_bleCtl_GetBluetoothState                       0x03
  #define kGem3Id_bleCtl_DisconnectCentral                       0x04
  #define kGem3Id_bleCtl_MultipleBleConnectionsEnable            0x07
	#define kGem3Id_bleCtl_GetMultipleleConnectionsState           0x08
  #define kGem3Id_evt_bleCtl_AdvertisingTimedOut                 0x01
  //deprecated #define kGem3Id_evt_bleCtl_CentralConnected                  0x02
  #define kGem3Id_evt_bleCtl_CentralConnected                    0x04
  #define kGem3Id_evt_bleCtl_CentralDisconnected                 0x03
  #define kGem3Id_evt_bleCtl_ReconnectionAttemptTimeout          0x05
  #define kGem3_evt_bleCtl_AdvertisingTimedOut                   (kGem3Class_evt_BleControl*256 + kGem3Id_evt_bleCtl_AdvertisingTimedOut)	
	#define kGem3_evt_bleCtl_CentralConnected                      (kGem3Class_evt_BleControl*256 + kGem3Id_evt_bleCtl_CentralConnected)	
	#define kGem3_evt_bleCtl_CentralDisconnected                   (kGem3Class_evt_BleControl*256 + kGem3Id_evt_bleCtl_CentralDisconnected)
	#define kGem3_evt_bleCtl_ReconnectionAttemptTimeout            (kGem3Class_evt_BleControl*256 + kGem3Id_evt_bleCtl_ReconnectionAttemptTimeout)
#define kGem3Class_BleConfiguration         0x11
  #define kGem3Id_bleCfg_GetDeviceName                           0x01
  #define kGem3Id_bleCfg_SetDeviceName                           0x02//200
  #define kGem3Id_bleCfg_GetAdvertisingRateTimeout               0x03
  #define kGem3Id_bleCfg_SetAdvertisingRateTimeout               0x04//200
  #define kGem3Id_bleCfg_GetDeviceAddress                        0x05
  #define kGem3Id_bleCfg_SetDeviceAddress                        0x06//200
  #define kGem3Id_bleCfg_GetRadioTransmitPower                   0x07
  #define kGem3Id_bleCfg_SetRadioTransmitPower                   0x08//200
  #define kGem3Id_bleCfg_GetConnectionInterval                   0x09
  #define kGem3Id_bleCfg_SetConnectionInterval                   0x0A//200
  #define kGem3Id_bleCfg_GetManufacturerSpecificAdvertisitngData 0x0B
  #define kGem3Id_bleCfg_SetManufacturerSpecificAdvertisitngData 0x0C
#define kGem3Class_BleServiceConfiguration  0x12
  #define kGem3Id_bleSvc_GetManufacturerNameString               0x01
  #define kGem3Id_bleSvc_SetManufacturerNameString               0x02//200 
  #define kGem3Id_bleSvc_GetModelNumberString                    0x03
  #define kGem3Id_bleSvc_SetModelNumberString                    0x04//200 
  #define kGem3Id_bleSvc_GetSerialNumberString                   0x05
  #define kGem3Id_bleSvc_SetSerialNumberString                   0x06//200 
  #define kGem3Id_bleSvc_GetHardwareRevision                     0x07
  #define kGem3Id_bleSvc_SetHardwareRevision                     0x08//200 
  #define kGem3Id_bleSvc_GetFirmwareRevisionString               0x09
  #define kGem3Id_bleSvc_SetFirmwareRevisionString               0x0A//200 
  #define kGem3Id_bleSvc_GetBatteryServicecInclude               0x0B
  #define kGem3Id_bleSvc_SetBatteryServicecInclude               0x0C//200 
  #define kGem3Id_bleSvc_GetReportBatteryLevel                   0x0D 
  #define kGem3Id_bleSvc_SetReportBatteryLevel                   0x0E
  #define kGem3Id_bleSvc_GetPnpID                                0x0F
  #define kGem3Id_bleSvc_SetPnpID                                0x10 
  #define kGem3Id_bleSvc_GetBikeSpeedAndCadenceServiceInclude    0x11//200
  #define kGem3Id_bleSvc_SetBikeSpeedAndCadenceServiceInclude    0x12
  #define kGem3Id_bleSvc_GetBikePowerServiceInclude              0x13
  #define kGem3Id_bleSvc_SetBikePowerServiceInclude              0x14//200
#define kGem3Class_BleLowEnergyReceiver     0x13
#define kGem3Class_evt_BleLowEnergyReceiver 0x93
  #define kGem3Id_bleRcv_StartDiscovery                          0x01
  #define kGem3Id_bleRcv_StopDiscovery                           0x02
  #define kGem3Id_bleRcv_StartiBeaconDiscovery                   0x05
	#define kGem3Id_evt_bleRcv_DeviceDiscovered                    0x06
	#define kGem3Id_evt_bleRcv_DiscoveryTimeout                    0x02
	#define kGem3Id_evt_bleRcv_iBeaconDiscovered                   0x07
  #define kGem3Id_bleRcv_ConnectDevice                           0x03
  #define kGem3Id_bleRcv_DisconnectDevice                        0x04
	#define kGem3Id_evt_bleRcv_DeviceConnected                     0x03
	#define kGem3Id_evt_bleRcv_DeviceConnectionFailed              0x04
	#define kGem3Id_evt_bleRcv_DeviceDisconnected                  0x05
	#define kGem3Id_evt_bleRcv_ConnectedHeartRateMonitorData       0x40
	#define kGem3Id_evt_bleRcv_ConnectedCyclingPowerData           0x41
	#define kGem3Id_evt_bleRcv_ConnectedCyclingSpeedAndCadence     0x42
	#define kGem3Id_evt_bleRcv_ConnectedDeviceBatteryStatusUpdated 0x21
	#define kGem3_evt_bleRcv_Discovered                            (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_DeviceDiscovered)	
	#define kGem3_evt_bleRcv_ReconnectionAttemptTimeout            (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_DiscoveryTimeout)	
	#define kGem3_evt_bleRcv_iBeaconDiscovered                     (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_iBeaconDiscovered)	
	#define kGem3_evt_bleRcv_Connected                             (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_DeviceConnected)	
	#define kGem3_evt_bleRcv_ConnectionFailed                      (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_DeviceConnectionFailed)	
	#define kGem3_evt_bleRcv_Disconnecte                           (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_DeviceDisconnected)	
	#define kGem3_evt_bleRcv_HeartRateData                         (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_ConnectedHeartRateMonitorData)	
	#define kGem3_evt_bleRcv_CyclingPowerData                      (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_ConnectedCyclingPowerData)	
	#define kGem3_evt_bleRcv_CyclingSpeedAndCadence                (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_ConnectedCyclingSpeedAndCadence)	
	#define kGem3_evt_bleRcv_BatteryStatusUpdated                  (kGem3Class_evt_BleLowEnergyReceiver*256 + kGem3Id_evt_bleRcv_ConnectedDeviceBatteryStatusUpdated)		
#define kGem3Class_SerialDataService        0x14
#define kGem3Class_evt_SerialDataService    0x94
  #define kGem3Id_sds_SendSerialData                             0x01
  #define kGem3Id_sds_RequestMaximumSendLength                   0x02
 #ifdef kModule_GEM2	
  #define kGem3Id_sds_EnableConnectionValidation                 0x03//gem2 only
 #endif
  #define kGem3Id_sds_GetVerifiedConnectionState                 0x04
  #define kGem3Id_evt_sds_SerialDataReceived                     0x01
  #define kGem3Id_evt_sds_TransmitComplete                       0x02
  #define kGem3Id_evt_sds_TransmitFailed                         0x03
  #define kGem3Id_evt_sds_SerialCommunicationStarted             0x04
  #define kGem3Id_evt_sds_SerialCommunicationsStoped             0x05
  #define kGem3Id_evt_sds_SerialMtuSizeChanged                   0x06
	#define kGem3_evt_sds_DataReceived                             (kGem3Class_evt_SerialDataService*256 + kGem3Id_evt_sds_SerialDataReceived)
	#define kGem3_evt_sds_TransmitComplete                         (kGem3Class_evt_SerialDataService*256 + kGem3Id_evt_sds_TransmitComplete)
	#define kGem3_evt_sds_TransmitFailed                           (kGem3Class_evt_SerialDataService*256 + kGem3Id_evt_sds_TransmitFailed)
	#define kGem3_evt_sds_CommunicationStarted                     (kGem3Class_evt_SerialDataService*256 + kGem3Id_evt_sds_SerialCommunicationStarted)
	#define kGem3_evt_sds_CommunicationsStoped                     (kGem3Class_evt_SerialDataService*256 + kGem3Id_evt_sds_SerialCommunicationsStoped)
	#define kGem3_evt_sds_MtuSizeChanged                           (kGem3Class_evt_SerialDataService*256 + kGem3Id_evt_sds_SerialMtuSizeChanged)
#define kGem3Class_AntControl               0x20
#define kGem3Class_evt_AntControl           0xA0
  #define kGem3Id_antCtl_GetAntProfileEnable                     0x01
  #define kGem3Id_antCtl_SetAntProfileEnable                     0x02
  #define kGem3Id_antCtl_GetAntProfileFrequencyDiversitySetting  0x03
  #define kGem3Id_antCtl_SetAntProfileFrequencyDiversitySetting  0x04
  #define kGem3Id_evt_antCtl_ProfileFrequencyDiversityUpdate     0x01
	#define kGem3_evt_antCtl_FrequencyDiversityUpdate              (kGem3Class_evt_AntControl*256 + kGem3Id_evt_antCtl_ProfileFrequencyDiversityUpdate)	
#define kGem3Class_AntConfiguration         0x21
  #define kGem3Id_antCfg_GetDeviceNumber                         0x01
  #define kGem3Id_antCfg_SetDeviceNumber                         0x02//200 
  #define kGem3Id_antCfg_GetRadioTransmitPower                   0x03
  #define kGem3Id_antCfg_SetRadioTransmitPower                   0x04//200 
  #define kGem3Id_antCfg_GetReportBatteryLevel                   0x05
  #define kGem3Id_antCfg_SetReportBatteryLevel                   0x06
  #define kGem3Id_antCfg_GetHardwareVersion                      0x07
  #define kGem3Id_antCfg_SetHardwareVersion                      0x08//200 
  #define kGem3Id_antCfg_GetManufacturerIdentifier               0x09
  #define kGem3Id_antCfg_SetManufacturerIdentifier               0x0A//200 
  #define kGem3Id_antCfg_GetModelNumber                          0x0B
  #define kGem3Id_antCfg_SetModelNumber                          0x0C//200 
  #define kGem3Id_antCfg_GetSoftwareVersion                      0x0D
  #define kGem3Id_antCfg_SetSoftwareVersion                      0x0E//200 
  #define kGem3Id_antCfg_GetSerialNumber                         0x0F
  #define kGem3Id_antCfg_SetSerialNumber                         0x10//200 
#define kGem3Class_AntReceiver              0x22
#define kGem3Class_evt_AntReceiver          0xA2 //240124b
  #define kGem3Id_antRcv_StartDiscovery                          0x01
  #define kGem3Id_antRvc_StopDiscovery                           0x02
  #define kGem3Id_evt_antRcv_DeviceDiscovered                    0x06
  //#define kGem3Id_evt_antRcv_DeviceDiscoveredDpc                 0x01//deprecated
  #define kGem3Id_evt_antRcv_DiscoveryTimeout                    0x02
  #define kGem3Id_antRcv_ConnectDevice                           0x03
  #define kGem3Id_antRcv_DisconnectDevice                        0x04
  #define kGem3Id_evt_antRcv_DeviceConnected                     0x03
  #define kGem3Id_evt_antRcv_ConnectDeviceTimeout                0x04
  #define kGem3Id_evt_antRcv_DeviceDisconnected                  0x05
  #define kGem3Id_antRcv_RequestCalibration                      0x05
  #define kGem3Id_antRcv_RequestManufacturer                     0x06
  #define kGem3Id_antRcv_RequestBatteryStatus                    0x07	
  #define kGem3Id_evt_antRcv_AcknowledgedMessage                 0x07
  #define kGem3Id_antRcv_SaveSlopCommand                         0x08
  #define kGem3Id_antRcv_SaveSerialCommand                       0x09	
  #define kGem3Id_antRcv_EnableFrequencyDiversityForRxProfile    0x0A	
  #define kGem3Id_antRcv_DisableFrequencyDiversityForRxProfile   0x0B	
  #define kGem3Id_evt_antRcv_ConnectedDeviceSerialNumberUpdated  0x20
  #define kGem3Id_evt_antRcv_ConnectedDeviceBatteryStatusUpdated 0x21
  #define kGem3Id_evt_antRcv_ConnectedHeartRateMonitorData       0x40
  #define kGem3Id_evt_antRcv_ConnectedPowerSensorData            0x41
  #define kGem3Id_evt_antRcv_ConnectedPowerCalibrationResponse   0x42
  #define kGem3Id_evt_antRcv_ConnectedBikeSpeedAndDistanceData   0x60
  #define kGem3Id_evt_antRcv_ConnectedBikeCadenceData            0x61
  #define kGem3Id_evt_antRcv_ConnectedFecBasicResistanceChange   0x30
  #define kGem3Id_evt_antRcv_ConnectedFecPowerChange             0x31
  #define kGem3Id_evt_antRcv_ConnectedFecWindResistanceChange    0x32
  #define kGem3Id_evt_antRcv_ConnectedFecTrackResistanceChange   0x33
  #define kGem3Id_evt_antRcv_ConnectedFecUserConfigurationChange 0x34
  #define kGem3Id_evt_antRcv_ConnectedFecFrequencyDiversityRx    0x70
	#define kGem3_evt_antRcv_Discovered                            (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_DeviceDiscovered)
	#define kGem3_evt_antRcv_DiscoveryTimeout                      (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_DiscoveryTimeout)
	#define kGem3_evt_antRcv_Connected                             (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_DeviceConnected)
	#define kGem3_evt_antRcv_ConnectTimeout                        (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectDeviceTimeout)
	#define kGem3_evt_antRcv_Disconnected                          (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_DeviceDisconnected)
	#define kGem3_evt_antRcv_AcknowledgedMessage                   (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_AcknowledgedMessage)
	#define kGem3_evt_antRcv_SerialNumberUpdated                   (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedDeviceSerialNumberUpdated)
	#define kGem3_evt_antRcv_BatteryStatusUpdated                  (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedDeviceBatteryStatusUpdated)
	#define kGem3_evt_antRcv_HeartRateData                         (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedHeartRateMonitorData)
	#define kGem3_evt_antRcv_PowerData                             (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedPowerSensorData)
	#define kGem3_evt_antRcv_PowerCalibrationResponse              (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedPowerCalibrationResponse)
	#define kGem3_evt_antRcv_SpeedAndDistanceData                  (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedBikeSpeedAndDistanceData)
	#define kGem3_evt_antRcv_CadenceData                           (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedBikeCadenceData)
	#define kGem3_evt_antRcv_FecResistance                         (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedFecBasicResistanceChange)
	#define kGem3_evt_antRcv_FecPower                              (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedFecPowerChange)
	#define kGem3_evt_antRcv_FecWindResistance                     (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedFecWindResistanceChange)
	#define kGem3_evt_antRcv_FecTrackResistance                    (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedFecTrackResistanceChange)
	#define kGem3_evt_antRcv_FecUserConfiguration                  (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedFecUserConfigurationChange)
	#define kGem3_evt_antRcv_FecFrequencyDiversityRx               (kGem3Class_evt_AntReceiver*256 + kGem3Id_evt_antRcv_ConnectedFecFrequencyDiversityRx)	
#define kGem3Class_AntBroadcastMesh         0x23
#define kGem3Class_evt_AntBroadcastMesh     0xA3
  #define kGem3Id_antMesh_EnableAntBroadcastMesh                 0x01
  #define kGem3Id_antMesh_DisableAntBroadcastMesh                0x02
  #define kGem3Id_antMesh_SetBroadcastStateDate                  0x03
  #define kGem3Id_antMesh_GetBroadcastStateData                  0x04
  #define kGem3Id_antMesh_ControlAntBroadcastMeshDebugChannel    0x05
  #define kGem3Id_evt_antMesh_AntBroadcastMeshDataStateChange    0x01
	#define kGem3_evt_antMesh_State                                (kGem3Class_evt_AntBroadcastMesh*256 + kGem3Id_evt_antMesh_AntBroadcastMeshDataStateChange)	
#define kGem3Class_NfcRadio                 0x40
#define kGem3Class_evt_NfcRadio             0xC0
  #define kGem3Id_NFC_EnableRadio                                0x01
  #define kGem3Id_NFC_DisableRadio                               0x02
  #define kGem3Id_NFC_SetReaderScanPeriod                        0x03
  #define kGem3Id_NFC_GetReaderScanPeriod                        0x04
  #define kGem3Id_NFC_SetRadioTestMode                           0x07
	#define kGem3Id_NFC_SetTagBoardConfiguration                   0x08
	#define kGem3Id_NFC_GetTagBoardConfiguration                   0x09
	#define kGem3Id_evt_NFC_TagBoardTagRead                        0x0A
	#define kGem3Id_NFC_TagBoardCommsCheck                         0x0B
	#define kGem3Id_evt_NFC_Read                                   0x01
	#define kGem3Id_evt_NFC_NdefRead                               0x03
	#define kGem3Id_evt_NFC_RadioOobPairRequest                    0x04
	#define kGem3Id_evt_NFC_RadioOobPairResponse                   0x05
	#define kGem3_evt_nfc_TagRead                                  (kGem3Class_evt_NfcRadio*256 + kGem3Id_evt_NFC_TagBoardTagRead)
	#define kGem3_evt_nfc_Read                                     (kGem3Class_evt_NfcRadio*256 + kGem3Id_evt_NFC_Read)
	#define kGem3_evt_nfc_NdefRead                                 (kGem3Class_evt_NfcRadio*256 + kGem3Id_evt_NFC_NdefRead)
	#define kGem3_evt_nfc_OobPairReques                            (kGem3Class_evt_NfcRadio*256 + kGem3Id_evt_NFC_RadioOobPairRequest)
	#define kGem3_evt_nfc_OobPairResponse                          (kGem3Class_evt_NfcRadio*256 + kGem3Id_evt_NFC_RadioOobPairResponse)	
#define kGem3Class_GymConnect               0x60
#define kGem3Class_evt_GymConnect           0xE0
  #define kGem3Id_Gym_GetFitnessEquipmentType                    0x01
  #define kGem3Id_Gym_SetFitnessEquipmentType                    0x02//200 
  #define kGem3Id_Gym_GetFitnessEquipmentState                   0x03
  #define kGem3Id_Gym_SetFitnessEquipmentState                   0x04
  #define kGem3Id_Gym_GetFitnessEquipmentWorkoutProgramName      0x05
  #define kGem3Id_Gym_SetFitnessEquipmentWorkoutProgramName      0x06
  #define kGem3Id_Gym_GetStaticMovementLength                    0x07
  #define kGem3Id_Gym_SetStaticMovementLength                    0x08
  //deprecated #define kGem3Id_Gym_BeginWorkoutDataUpdate                     0x20
	//deprecated #define kGem3Id_Gym_SetWorkoutFiled                            0x21
	//deprecated #define kGem3Id_Gym_FinishWorkoutDataUpdate                    0x22
	#define kGem3Id_Gym_UpdateWorkoutData                          0x23
	#define kGem3Id_evt_Gym_HeartRateValueReceived                 0x01
	#define kGem3Id_evt_Gym_CadenceValueReceived                   0x02
	#define kGem3Id_evt_Gym_UserInformationValueReceived           0x03
	#define kGem3Id_evt_Gym_CalorieValueReceived                   0x04
	#define kGem3Id_Gym_GetGymConnectAdditionalOptions             0x24
	#define kGem3Id_Gym_SetGymConnectAdditionalOptions             0x25//200 
	#define kGem3Id_evt_Gym_RequestSupportedUploadItemType         0x40
	#define kGem3Id_Gym_NotifySupportUploadItemTypeMessage         0x40
	#define kGem3Id_evt_Gym_BeginUpload                            0x41
	#define kGem3Id_Gym_NotifyBeginUploadReceivedMessage           0x41
	#define kGem3Id_evt_Gym_UploadChunk                            0x42
	#define kGem3Id_Gym_NotifyUploadChunkReceivedMessage           0x42
	#define kGem3Id_evt_Gym_FinishUpload                           0x43
	#define kGem3Id_Gym_NotifyFinishUploadReceivedMessage          0x43
	#define kGem3Id_evt_Gym_CancelUpload                           0x44
	#define kGem3Id_Gym_NotifyCancelUploadReceivedMessage          0x44
	#define kGem3Id_Gym_NotifyUploadErrorMessage                   0x45
	#define kGem3Id_evt_Gym_RequestUploadProcessingAndIssues       0x45
	#define kGem3Id_Gym_NotifyUploadProcessingAndIssuesMessage     0x46
	#define kGem3_evt_Gym_HeartRateValue                           (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_HeartRateValueReceived)
	#define kGem3_evt_Gym_CadenceValue                             (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_CadenceValueReceived)
	#define kGem3_evt_Gym_UserInformation                          (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_UserInformationValueReceived)
	#define kGem3_evt_Gym_CalorieValue                             (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_CalorieValueReceived)
	#define kGem3_evt_Gym_UploadItemType                           (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_RequestSupportedUploadItemType)
	#define kGem3_evt_Gym_BeginUpload                              (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_BeginUpload)
	#define kGem3_evt_Gym_UploadChunk                              (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_UploadChunk)
	#define kGem3_evt_Gym_FinishUpload                             (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_FinishUpload)
	#define kGem3_evt_Gym_CancelUpload                             (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_CancelUpload)
	#define kGem3_evt_Gym_UploadProcessingAndIssues                (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_RequestUploadProcessingAndIssues)

	#define kGem3Id_Gym_GetFitnessEquipmentControlFeature          0x4F
	#define kGem3Id_Gym_SetFitnessEquipmentControlFeature          0x50//200 
	#define kGem3Id_evt_Gym_EquipmentControl                       0x51
	#define kGem3Id_Gym_NotifyEquipmentControlMessageReceived      0x51
	#define kGem3Id_Gym_SetSupportedSpeedRange                     0x52//200 
	#define kGem3Id_Gym_GetSupportedSpeedRange                     0x53
	#define kGem3Id_Gym_SetSupportedInclineControlRange            0x54//200 
	#define kGem3Id_Gym_GetSupportedInclineControlRange            0x55
	#define kGem3Id_Gym_SetSupportedResistanceControlRange         0x56//200 
	#define kGem3Id_Gym_GetSupportedResistanceControlRange         0x57
	#define kGem3Id_Gym_SetSupportedTargetPowerRange               0x58//200 
	#define kGem3Id_Gym_GetSupportedTargetPowerRange               0x59
	#define kGem3Id_Gym_SetSupportedTargetHeartRateControlRange    0x5A//200 
	#define kGem3Id_Gym_GetSupportedTargetHeartRateControlRange    0x5B
	#define kGem3_evt_Gym_EquipmentControl                         (kGem3Class_evt_GymConnect*256 + kGem3Id_evt_Gym_EquipmentControl)	


#define kGem3Class_FeMaintenance            0x61
#define kGem3Class_Test                     0x70
#define kMessageClass_AlternateProtocol     0x71
//Message Identifier
//system


// ----------------------------------
// System Messages ------------------
extern uint32_t gem3_sys_Ping(void);
extern uint32_t gem3_sys_Shutdown(void);
extern uint32_t gem3_sys_GetGemModuleVersionVersionInformation(void);
extern uint32_t gem3_sys_Restart(void);
extern uint32_t gem3_sys_GetSerialNumber(void);
extern uint32_t gem3_sys_DisableGemHciInterface(void);
extern uint32_t gem3_sys_ConfigureBaudrate(uint32_t baudRate);
extern uint32_t gem3_sys_StartRadioTest(_radioTest_  * data);
extern uint32_t gem3_sys_StopRadioTest(void);
extern uint32_t gem3_sys_InitBootloader(uint8_t mode);
// ----------------------------------
// Hardware Messages ----------------
extern uint32_t gem3_hw_GetIoConfiguration(void);
extern uint32_t gem3_hw_SetIoConfiguration(uint8_t * pinCong, uint8_t dataLen);
extern uint32_t gem3_hw_GetLowFrequencyClockConfiguration(void);
// ----------------------------------
// Bluetooth Control Messages -------
extern uint32_t gem3_bleCtl_StartAdvertising(void);
extern uint32_t gem3_bleCtl_StopAdvertising(void);
extern uint32_t gem3_bleCtl_GetBluetoothState(uint8_t mult, uint16_t index);//mult0:single, 1:multiple
extern uint32_t gem3_bleCtl_DisconnectCentral(uint8_t mult, uint16_t index);//  "
extern uint32_t gem3_bleCtl_MultipleBleConnectionsEnable(uint8_t state);
extern uint32_t gem3_bleCtl_GetMultipleleConnectionsState(void);
// ----------------------------------
// Bluetooth configuration Messages -
extern uint32_t gem3_bleCfg_GetDeviceName(void);
extern uint32_t gem3_bleCfg_SetDeviceName(uint8_t * name, uint8_t len);
extern uint32_t gem3_bleCfg_GetAdvertisingRateTimeout(void);
extern uint32_t gem3_bleCfg_SetAdvertisingRateTimeout(uint16_t faInt, uint16_t faTo, uint16_t noInt, uint16_t noTo);
extern uint32_t gem3_bleCfg_GetDeviceAddress(void);
extern uint32_t gem3_bleCfg_SetDeviceAddress(uint8_t type, uint8_t * addr);
extern uint32_t gem3_bleCfg_GetRadioTransmitPower(void);
extern uint32_t gem3_bleCfg_SetRadioTransmitPower(uint8_t power);
extern uint32_t gem3_bleCfg_GetConnectionInterval(void);
extern uint32_t gem3_bleCfg_SetConnectionInterval(uint16_t min, uint16_t max);
extern uint32_t gem3_bleCfg_GetManufacturerSpecificAdvertisitngData(void);
extern uint32_t gem3_bleCfg_SetManufacturerSpecificAdvertisitngData(uint8_t * data);
// ----------------------------------
// Bluetooth Serviceconfiguration ---
extern uint32_t gem3_bleSvc_GetManufacturerNameString(void);
extern uint32_t gem3_bleSvc_SetManufacturerNameString(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetModelNumberString(void);
extern uint32_t gem3_bleSvc_SetModelNumberString(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetSerialNumberString(void);
extern uint32_t gem3_bleSvc_SetSerialNumberString(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetHardwareRevision(void);
extern uint32_t gem3_bleSvc_SetHardwareRevision(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetFirmwareRevisionString(void);
extern uint32_t gem3_bleSvc_SetFirmwareRevisionString(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetBatteryServicecInclude(void);
extern uint32_t gem3_bleSvc_SetBatteryServicecInclude(uint8_t  include);
extern uint32_t gem3_bleSvc_GetReportBatteryLevel(void);
extern uint32_t gem3_bleSvc_SetReportBatteryLevel(uint8_t battyLevel);
extern uint32_t gem3_bleSvc_GetPnpID(void);
extern uint32_t gem3_bleSvc_SetPnpID(uint8_t source, uint16_t Vid, uint16_t Pid, uint16_t Pver);
extern uint32_t gem3_bleSvc_GetBikeSpeedAndCadenceServiceInclude(void);
extern uint32_t gem3_bleSvc_SetBikeSpeedAndCadenceServiceInclude(uint8_t include);
extern uint32_t gem3_bleSvc_GetBikePowerServiceInclude(void);
extern uint32_t gem3_bleSvc_SetBikePowerServiceInclude(uint8_t include);
// ----------------------------------
// Bluetooth Receiver ---------------
extern uint32_t gem3_bleRcv_StartDiscovery(uint16_t serID, uint8_t rssi, uint8_t timeout);
extern uint32_t gem3_bleRcv_StopDiscovery(uint16_t serID);
extern uint32_t gem3_bleRcv_StartiBeaconDiscovery(uint16_t cpyID, uint8_t * uuid, int8_t minRssi, uint8_t timeout);
extern uint32_t gem3_bleRcv_ConnectDevice(uint16_t serID, uint8_t * addr, int8_t timeout, uint8_t flag);
extern uint32_t gem3_bleRcv_DisconnectDevice(uint16_t serID);
// ----------------------------------
// Serial Data Service --------------
extern uint32_t gem3_sds_SendSerialData(uint8_t * data, uint8_t len);
extern uint32_t gem3_sds_RequestMaximumSendLength(void);
extern uint32_t gem3_sds_EnableConnectionValidation(uint8_t data);//gem2 only
extern uint32_t gem3_sds_GetVerifiedConnectionState(void);
// ----------------------------------
// Ant+ Control ---------------------
extern uint32_t gem3_antCtl_GetAntProfileEnable(uint8_t antID);
extern uint32_t gem3_antCtl_SetAntProfileEnable(uint8_t antID, uint8_t enable);
extern uint32_t gem3_antCtl_GetAntProfileFrequencyDiversitySetting(uint8_t antID);
extern uint32_t gem3_antCtl_SetAntProfileFrequencyDiversitySetting(uint8_t antID, uint8_t mode, uint8_t chanA, uint8_t chanB);
// ----------------------------------
// Ant+ Configuration ---------------
extern uint32_t gem3_antCtl_GetDeviceNumber(void);
extern uint32_t gem3_antCtl_SetDeviceNumber(uint8_t numLen,  uint8_t * number);
extern uint32_t gem3_antCtl_GetRadioTransmitPower(void);
extern uint32_t gem3_antCtl_SetRadioTransmitPower(uint8_t txPower);
extern uint32_t gem3_antCtl_GetReportBatteryLevel(void);
extern uint32_t gem3_antCtl_SetReportBatteryLevel(uint8_t status, uint16_t batVolt);
extern uint32_t gem3_antCtl_GetHardwareVersion(void);
extern uint32_t gem3_antCtl_SetHardwareVersion(uint8_t hwVer);
extern uint32_t gem3_antCtl_GetManufacturerIdentifier(void);
extern uint32_t gem3_antCtl_SetManufacturerIdentifier(uint16_t manufID);
extern uint32_t gem3_antCtl_GetModelNumber(void);
extern uint32_t gem3_antCtl_SetModelNumber(uint16_t modelID);
extern uint32_t gem3_antCtl_GetSoftwareVersion(void);
extern uint32_t gem3_antCtl_SetSoftwareVersionr(uint8_t main , uint8_t suppl);
extern uint32_t gem3_antCtl_GetSerialNumber(void);
extern uint32_t gem3_antCtl_SetSerialNumber(uint32_t num);
// ----------------------------------
// Ant+ Receiver --------------------
extern uint32_t gem3_antRcv_StartDiscoveryr(uint16_t revID, uint8_t proximityBin, uint8_t timeout);
extern uint32_t gem3_antRcv_StopDiscoveryr(uint16_t revID);
extern uint32_t gem3_antRcv_ConnectDevice(uint16_t antID, uint8_t * num, uint8_t bin, int8_t timeout, uint8_t flag);
extern uint32_t gem3_antRcv_DisconnectDevice(uint16_t antID);
extern uint32_t gem3_antRcv_RequestCalibration(uint16_t antID, uint8_t numAtt);
extern uint32_t gem3_antRcv_RequestManufacturer(uint16_t antID);
extern uint32_t gem3_antRcv_RequestBatteryStatus(uint16_t antID, uint8_t index);
extern uint32_t gem3_antRcv_SaveSlopCommand(uint16_t slope, uint8_t numOfAtt);
extern uint32_t gem3_antRcv_SaveSerialCommand(uint16_t SerNum, uint8_t numOfAtt);
extern uint32_t gem3_antRcv_EnableFrequencyDiversityForRxProfile(uint16_t antID, uint8_t freq);
extern uint32_t gem3_antRcv_DisableFrequencyDiversityForRxProfile(uint16_t antID);
// ----------------------------------
// Ant Broadcast Mesh ---------------
extern uint32_t gem3_antMesh_EnableAntBroadcastMesh(uint8_t type, uint8_t freq);
extern uint32_t gem3_antMesh_DisableAntBroadcastMesh(void);
extern uint32_t gem3_antMesh_SetBroadcastStateDate(uint8_t page, uint8_t dataA, uint8_t dataB, uint8_t dataC);
extern uint32_t gem3_antMesh_GetBroadcastStateData(void);
extern uint32_t gem3_antMesh_ControlAntBroadcastMeshDebugChannel(uint8_t state);
// ----------------------------------
// NFC Messages ---------------------
extern uint32_t gem3_NFC_EnableNfcRadio(void);
extern uint32_t gem3_NFC_DisableNfcRadio(void);
extern uint32_t gem3_NFC_SetNfcReaderScanPeriod(uint16_t scanPeriod);
extern uint32_t gem3_NFC_GetNfcReaderScanPeriod(void);
extern uint32_t gem3_NFC_SetNfcRadioTestMode(uint8_t mode);
extern uint32_t gem3_NFC_SetNfcTagBoardConfiguration(uint8_t * data, uint8_t len);
extern uint32_t gem3_NFC_GetNfcTagBoardConfiguration(void);
extern uint32_t gem3_NFC_NfcTagBoardCommsCheck(void);
// ----------------------------------
// GymConnect -----------------------
extern uint32_t gem3_Gym_GetFitnessEquipmentType(void);
extern uint32_t gem3_Gym_SetFitnessEquipmentType(uint8_t type);
extern uint32_t gem3_Gym_GetFitnessEquipmentState(void) ;
extern uint32_t gem3_Gym_SetFitnessEquipmentState(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_GetFitnessEquipmentWorkoutProgramName(void);
extern uint32_t gem3_Gym_SetFitnessEquipmentWorkoutProgramName(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_GetStaticMovementLength(void);
extern uint32_t gem3_Gym_SetStaticMovementLength(uint16_t len);
extern uint32_t gem3_Gym_UpdateWorkoutData(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_GetGymConnectAdditionalOptions(void);
extern uint32_t gem3_Gym_SetGymConnectAdditionalOptions(uint32_t option, uint8_t * reserved);
extern uint32_t gem3_Gym_NotifySupportUploadItemTypeMessage(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_NotifyBeginUploadReceivedMessage(uint16_t type, uint8_t err);
extern uint32_t gem3_Gym_NotifyUploadChunkReceivedMessage(uint8_t num, uint8_t err);
extern uint32_t gem3_Gym_NotifyFinishUploadReceivedMessage(uint16_t type, uint8_t err);
extern uint32_t gem3_Gym_NotifyCancelUploadReceivedMessage(uint16_t type);
extern uint32_t gem3_Gym_NotifyUploadErrorMessage(uint8_t err);
extern uint32_t gem3_Gym_NotifyUploadProcessingAndIssuesMessage(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_SetFitnessEquipmentControlFeature(uint32_t flag);
extern uint32_t gem3_Gym_GetFitnessEquipmentControlFeature(void) ;
extern uint32_t gem3_Gym_SetSupportedSpeedRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedSpeedRange(void) ;
extern uint32_t gem3_Gym_SetSupportedInclineControlRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedInclineControlRange(void);
extern uint32_t gem3_Gym_SetSupportedResistanceControlRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedResistanceControlRange(void) ;
extern uint32_t gem3_Gym_SetSupportedTargetPowerRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedTargetPowerRange(void);
extern uint32_t gem3_Gym_SetSupportedTargetHeartRateControlRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedTargetHeartRateControlRange(void) ;
extern uint32_t gem3_Gym_NotifyEquipmentControlMessageReceived(uint8_t * data, uint8_t len);
// ----------------------------------
// FE Maintenance -------------------
// ----------------------------------
// Test Class -----------------------
// ----------------------------------
// Alternate Protocol Class----------

typedef void (* gem3_tx_handler_t) (uint8_t * data, uint16_t len);
typedef void (* gem3_evt_handler_t) (uint16_t cmd);

extern _gem3_s_ _m_gem3;

extern void gem3_1ms_int(void);
extern void gem3IrqRxHandle(uint8_t inchar);
extern void gme3EvtHandler(uint8_t txEmpty);
extern void gem3_Initial(gem3_tx_handler_t txHandler, gem3_evt_handler_t evtHandler);//DMA ...


#ifdef __cplusplus
}
#endif
//problem 2 big data
//problem 3 sleep
#endif


//ver 24011701
//240123   1. mov uartpkghandler define to gem3.c/h
//         2. BleReceiver. Device Discovered Event Packet bug.
//240124   1. class AntReceiver bug.
//240124b  1. ble connect bug.
//         2. Ant Receiver error.
//240126   1. Tx modify
//         2. antCfg_StartDiscoveryr/Stop change name 
//         3. midify evtXxx
//240131   1. add ant+ profile ID define 
//         2. add event	queue
//         3. main app tx full bug
//         4. add evt command define
//         5. kGem3Id_Gmy -> Gym
//240201   1. _getEquState bug
//         2. (data+1) bug
//         3. clear old data 
//         4. ibeacon bug
//         5. _notifyUpload -> _notifyBeginUpload,UploadChunk
//240202   1. _enMultCon <-> bug
//         2. gmyMsg -> gymMsg
//         3. GetSupportedIncloneControlRange -> Incline
//240205   1. _bleLe_ -> _bleRcv_, _bleRec -> bleRcv, ._antRec -> _antRcv
//240206   1. ..hearR.. -> heartR
//240215   1. _ur3txQueue add a keTx finishRx state.
//240416   1. Add kModule_GEM2 option
//240422   1. missing bleRcv DeviceDiscovered add name type.
//240703   1. Connected Cycling Power Data Event refer to GEM Host Controller Interface 2.41


