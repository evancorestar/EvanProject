	AREA    |.text|, CODE, READONLY
	THUMB
	EXPORT	IEC60730_FullRamMarchX_WOM
	IMPORT	RAMStartAddr
	IMPORT	RAMEndAddr	
	IMPORT	CPUTestPass	

;DF: ARTISAN 1

;*******************************************************************************
; Function Name  : IEC60730_FullRamMarchX_WOM
; Description    : Full RAM MarchX test for start-up
; Input          : R0 .. RAM begin (first address to check), 
;                  R1 .. RAM end (last address to check)
;                  R2 .. Background pattern
; Local          : R3 .. Inverted background pattern
;                  R5 .. pointer to RAM
;                  R6 .. content RAM to compare
; Return         : TEST_SUCCESSFULL (=1)
; WARNING        : All the RAM area including stack is destroyed during this test
;*******************************************************************************/
IEC60730_FullRamMarchX_WOM

;push registers to stack
	push	{r0-r7}
	
	LDR  	R2, =RAMStartAddr		; R2 = RAMStartAddr 的 Ram address
	LDR		R3, =RAMEndAddr			; R3 = RAMEndAddr 的 Ram address
	LDR   	R0, [R2,#+0]			; R0 = RAMStartAddr Ram address 內的 data
	LDR   	R1, [R3,#+0]			; R1 = RAMEndAddr Ram address 內的 data
	LDR  	R2, =0x00				; R2 = 0
	
	MOVS  	R3, R2      		    ; setup inverted background pattern, here R2=0, so R3=0, too
	RSBS  	R3, R3, #0				; R3 = 0 - R3，同時影響 flags (N Z C V)，因 R3=0，故 0-0 沒有借位發生，所以 C=1
	SUBS  	R3, R3, #1				; R3 = R3 - 1，同時影響 flags (N Z C V)，R3 = 0-1 = 0xFFFFFFFF，故有借位發生 C=0，同時為負 N=1

	;**************************************************
	;	WOM test
	;**************************************************
	; *** inter-word march test ***

	; *** Step 1 => 將測試的RAM，都清為 0。 (Ram address 由低往高)
	MOVS  	R5, R0					; R5 .. pointer to RAM  (R5 = 目前測試到那個 RAM)
__FULL_WOM_1_LOOP
	CMP   	R5, R1					; 當 R5 > R1時，C=1, Z=0
	BHI   	__FULL_WOM_STEP_2		; 當 C==1 and Z==0，jump to __FULL_WOM_STEP_2
	STR   	R2, [R5,#+0]			; 將R2的data (0x00000000)，傳到 R5 Ram address內
	ADDS  	R5, R5, #+4				; R5 = R5 Ram address + 4
	B     	__FULL_WOM_1_LOOP		; 無條件跳到  __FULL_WOM_1_LOOP

	; *** Step 2 => 驗証 data 是否為 0，同時將 data 改為 0xff (Ram address 由低往高)
__FULL_WOM_STEP_2
	MOVS  	R5, R0
__FULL_WOM_2_LOOP
	CMP   	R5, R1					; 比較 R5和R1，當 R5 > R1時，C=1, Z=0
	BHI   	__FULL_WOM_STEP_5		; 當 C==1 and Z==0，jump to __FULL_WOM_STEP_5

	LDR   	R6, [R5,#+0]			; R6 = R5 Ram address內的 data
	CMP   	R6, R2					; 當 R6=R2,  Z = 1
	BNE   	__FULL_WOM_ERR			; 當 Z flag = 0 (即 R6 != R2 時)，jump to __FULL_WOM_ERR
	STR   	R3, [R5,#+0]			; 將R3的data (0x000000FF)，傳到 R5 Ram address內。也就是，比對0x00正確後，將 0xFF 載入到目前測試的 RAM中。
	
	ADDS	R5, R5, #+4				; R5 = R5 + 16 (檢查完 16個ram，將 R5 指到第 17個 ram)
	B     	__FULL_WOM_2_LOOP		; 無條件  jump to __FULL_WOM_2_LOOP

	; *** Step 5 => 驗証 data 是否為 0xff，同時將 data 改為 0 (Ram address 由高往低)
__FULL_WOM_STEP_5
	MOVS  	R5, R1					; R5=R0，即載入結束位置。由高往低測試。
	SUBS  	R5, R5, #+3	
	
__FULL_WOM_5_LOOP	
	LDR   	R6, [R5,#+0]
	CMP   	R6, R3
	BNE   	__FULL_WOM_ERR
	STR   	R2, [R5,#+0]
	
	SUBS  	R5, R5, #+4
	CMP		R0, R5
	BNE    	__FULL_WOM_5_LOOP

	LDR   	R6, [R5,#+0]
	CMP   	R6, R3
	BNE   	__FULL_WOM_ERR
	STR   	R2, [R5,#+0]

	; *** Step 6 => 驗証 data 是否為 0， (Ram address 由高往低)
__FULL_WOM_STEP_6
	MOVS  	R5, R1
	SUBS  	R5, R5, #+3	
	
__FULL_WOM_6_LOOP	
	LDR   	R6, [R5,#+0]
	CMP   	R6, R2
	BNE   	__FULL_WOM_ERR
	
	SUBS  	R5, R5, #+4
	CMP		R0, R5
	BNE    	__FULL_WOM_6_LOOP

	LDR   	R6, [R5,#+0]
	CMP   	R6, R2
	BNE   	__FULL_WOM_ERR	
	B		__FULL_WOM_STEP_8

__FULL_WOM_ERR
	ldr     r1, =CPUTestPass
	movs    r0, #0x00
	str     r0, [r1]
	
;restore registers
    pop     {r0-r7}

__FULL_WOM_RET
	BX    	LR          			; 跳回上一層程式



__FULL_WOM_STEP_8	
_test_cpu_reg_pass
	ldr     r1, =CPUTestPass
	movs    r0, #0x01
	str     r0, [r1]	
	
;restore registers	
	pop     {r0-r7}
		
;Branch back
	bx      lr						; 跳回上一層程式

	NOP	
	END	
