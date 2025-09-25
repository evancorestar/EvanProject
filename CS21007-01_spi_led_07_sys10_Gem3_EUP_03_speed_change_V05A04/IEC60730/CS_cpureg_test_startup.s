	AREA    |.text|, CODE, READONLY
	THUMB
	EXPORT	IEC60730_CPU_Reg_Test
	IMPORT	CPUTestPass
	
pattern1 	EQU		0x55555555
pattern2 	EQU		0xAAAAAAAA

IEC60730_CPU_Reg_Test

;push registers to stack
	push	{r0-r7}

;disable all interrupt
	movs    r0,#1
	msr     PRIMASK, r0
	
;===========R0 Test=============
;R0 test
;compare bit 0-7
	movs	r0, #0xAA				;將 0xAA 載入 r0，同時影響 flags (N Z C)
	cmp		r0, #0xAA				;將 0xAA 與 r0 做比較 ( = r0 - 0xAA)，因結果為0，故 Z flag 會設為1
	bne     _test_r0_fail			;當 Z flag = 0，跳轉到 bne 後標簽處，即  _test_r0_fail
	movs	r0, #0x55
	cmp		r0, #0x55
	bne     _test_r0_fail

;compare bit 8-15
	ldr		r0, =0x0000AA00			;R0=0x0000AA00
	lsrs    r0, r0, #8				;r0 = r0>>8  ( lsrs = 邏輯右移，同時影響 flags (N Z C))
	cmp		r0, #0xAA
	bne     _test_r0_fail
	ldr		r0, =0x00005500
	lsrs    r0, r0, #8	
	cmp		r0, #0x55
	bne     _test_r0_fail

;compare bit 16-23	
	ldr		r0, =0x00AA0000
	lsrs    r0, r0, #16	
	cmp		r0, #0xAA
	bne     _test_r0_fail
	ldr		r0, =0x00550000
	lsrs    r0, r0, #16	
	cmp		r0, #0x55
	bne     _test_r0_fail

;compare bit 24-31
	ldr		r0, =0xAA000000
	lsrs    r0, r0, #24	
	cmp		r0, #0xAA
	bne     _test_r0_fail
	ldr		r0, =0x55000000
	lsrs    r0, r0, #24	
	cmp		r0, #0x55
	bne     _test_r0_fail

;pass
	b		_reg_test_r1_r7			; 無條件跳到  _reg_test_r1_r7
	
_test_r0_fail
;enable interrupt
	movs    r0, #0
	msr     PRIMASK, r0
	
;restore registers
    pop     {r0-r7}

;Branch back
	bx      lr						; 跳回上一層程式

;===================================

;===========R1 - R7 Test=============
_reg_test_r1_r7
	ldr		r1, =pattern1			;R1=pattern1=0x55555555
	cmp		r1, #pattern1			;R1 與 0x55555555 做比較 ( = r0 - 0xAA)，因結果為0，故 Z flag 會設為1
	bne 	_test_r1_r7_fail		;當 Z flag = 0，跳轉到 bne 後標簽處，即  _test_r1_r7_fail
	ldr		r1, =pattern2
	cmp		r1, #pattern2
	bne 	_test_r1_r7_fail
	
	ldr		r2, =pattern1
	cmp		r2, #pattern1
	bne 	_test_r1_r7_fail
	ldr		r2, =pattern2
	cmp		r2, #pattern2
	bne 	_test_r1_r7_fail
	
	ldr		r3, =pattern1
	cmp		r3, #pattern1
	bne 	_test_r1_r7_fail
	ldr		r3, =pattern2
	cmp		r3, #pattern2
	bne 	_test_r1_r7_fail
	
	ldr		r4, =pattern1
	cmp		r4, #pattern1
	bne 	_test_r1_r7_fail
	ldr		r4, =pattern2
	cmp		r4, #pattern2
	bne 	_test_r1_r7_fail
	
	ldr		r5, =pattern1
	cmp		r5, #pattern1
	bne 	_test_r1_r7_fail
	ldr		r5, =pattern2
	cmp		r5, #pattern2
	bne 	_test_r1_r7_fail
	
	ldr		r6, =pattern1
	cmp		r6, #pattern1
	bne 	_test_r1_r7_fail
	ldr		r6, =pattern2
	cmp		r6, #pattern2
	bne 	_test_r1_r7_fail
	
	ldr		r7, =pattern1
	cmp		r7, #pattern1
	bne 	_test_r1_r7_fail
	ldr		r7, =pattern2
	cmp		r7, #pattern2
	bne 	_test_r1_r7_fail
	
	b		_reg_test_r8_r12
	
_test_r1_r7_fail
;enable interrupt
	movs    r0, #0
	msr     PRIMASK, r0
	
;restore registers
    pop     {r0-r7}

;Branch back
	bx      lr
;===================================

				
;===========R8 - R12 Test============
_reg_test_r8_r12
;store r8-r12
	mov		r3, r8					;R3=R8
	mov 	r4, r9
	mov 	r5, r10
	mov 	r6, r11
	mov 	r7, r12
	
	ldr		r8, =pattern1			;R8=pattern1=0x55555555
	cmp		r8, #pattern1			;R8 與 0x55555555 做比較 ( = r0 - 0xAA)，因結果為0，故 Z flag 會設為1
	bne 	_test_r8_r12_fail		;當 Z flag = 0，跳轉到 bne 後標簽處，即  _test_r8_r12_fail
	ldr		r8, =pattern2
	cmp		r8, #pattern2
	bne 	_test_r8_r12_fail
	
	ldr		r9, =pattern1
	cmp		r9, #pattern1
	bne 	_test_r8_r12_fail
	ldr		r9, =pattern2
	cmp		r9, #pattern2
	bne 	_test_r8_r12_fail

	ldr		r10, =pattern1
	cmp		r10, #pattern1
	bne 	_test_r8_r12_fail
	ldr		r10, =pattern2
	cmp		r10, #pattern2
	bne 	_test_r8_r12_fail
	
	ldr		r11, =pattern1
	cmp		r11, #pattern1
	bne 	_test_r8_r12_fail
	ldr		r11, =pattern2
	cmp		r11, #pattern2
	bne 	_test_r8_r12_fail
	
	ldr		r12, =pattern1
	cmp		r12, #pattern1
	bne 	_test_r8_r12_fail
	ldr		r12, =pattern2
	cmp		r12, #pattern2
	bne 	_test_r8_r12_fail

	
;restore r8-r12		
	mov 	r12, r7
	mov 	r11, r6
	mov 	r10, r5
	mov 	r9, r4
	mov 	r8, r3
	
	b		_test_cpu_reg_pass
		
_test_r8_r12_fail
;enable interrupt
	movs    r0, #0
	msr     PRIMASK, r0
    pop     {r0-r7}
    			
;restore r8-r12		
	mov 	r12, r7
	mov 	r11, r6
	mov 	r10, r5
	mov 	r9, r4
	mov 	r8, r3

;Branch back
	bx      lr
;===================================

_test_cpu_reg_pass
	ldr     r1, =CPUTestPass
	movs    r0, #0x01
	str     r0, [r1]	

;enable interrupt
	movs    r0, #0
	msr     PRIMASK, r0
	
;restore registers	
	pop     {r0-r7}
		
;Branch back
	bx      lr
				
	NOP
	END
