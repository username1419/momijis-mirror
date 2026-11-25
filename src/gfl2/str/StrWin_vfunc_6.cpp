// gfl2::str::StrWin::vfunc_6 @ 0x0035dfa0 (332-byte retail span, 0x0035dfa0..0x0035e0ec).
//
// Rebuilds the working string at +8, growing it to at least 0x200 characters,
// copies the source buffer passed in r1 into it and resets the window state
// (flags at +0x1f/+0x21/+0x29/+0x2d/+0x94). The tail branch hands the finished
// buffer to the printer.
//
// Image symbol: _ZN4gfl23str6StrWin7SetTextEPNS0_6StrBufE
//
// Lane: asm. Three `mov r0,r0` interworking barriers mark calls that retail
// compiled out (the GFL_ASSERT arguments are set up and then dropped), and armcc
// pads some call sites with `nop`; no source form emits either.
//
// C++ equivalent:
//   void StrWin::vfunc_6(char* pSource)
//   {
//       if (this->bUnk91 == 0)
//       {
//           GFL_ASSERT(0);                        // compiled out in retail
//           if (this->bUnk91 == 0)
//               return;
//       }
//       this->dwUnk38 = func_004b69f0(pSource);   // strlen
//       u32 length = this->dwUnk38 + 1;
//       this->dwUnk30 = 0;
//       this->dwUnk34 = 0;
//       this->bUnk3c = 0;
//       if (length < 0x200)
//           length = 0x200;
//       if (this->pString != NULL)                // +0x08
//       {
//           if (length > func_004b69c0(this->pString))
//           {
//               this->pString->vfunc_1();         // release the old buffer
//               this->pString = NULL;
//           }
//       }
//       else
//       {
//           this->pString = new (this->pHeap) StrBuf(16, length);
//           if (this->pString == NULL)
//           {
//               GFL_ASSERT(0);                    // compiled out in retail
//               bResult = 1;
//           }
//       }
//       func_0035cac4(this->pString, pSource);    // copy the source in
//       func_004b68b4(this->pString);
//       func_0035c7a8(this->pString);
//       this->bUnk1f = bResult;
//       this->bUnk21 = 0;
//       this->bUnk29 = 0;
//       this->bUnk2d = 4;
//       this->bUnk94 = 0;
//       func_004b68b4(this->pString);
//       func_0035c7f8(this->pString, 0);
//       return func_0035d998(this);
//   }
extern "C"
{
__asm void _ZN4gfl23str6StrWin7SetTextEPNS0_6StrBufE()
{
    IMPORT func_004b69f0
    IMPORT func_004b69c0
    IMPORT func_0035cac4
    IMPORT func_004b68b4
    IMPORT func_0035c7a8
    IMPORT func_0035ccd4
    IMPORT func_0035c7f8
    IMPORT func_0035d998
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldrb r0, [r0, #145]
    cmp r0, #0
    bne L_0035dfd8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldrb r0, [r4, #145]
    cmp r0, #0
    beq L_0035e0e8
L_0035dfd8
    mov r0, r6
    bl func_004b69f0
    mov r7, #0
    str r0, [r4, #56]
    str r7, [r4, #48]
    str r7, [r4, #52]
    add r5, r0, #1
    strb r7, [r4, #60]
    ldr r0, [r4, #8]
    cmp r5, #512
    movcc r5, #512
    cmp r0, #0
    beq L_0035e06c
    bl func_004b69c0
    cmp r5, r0
    ldr r0, [r4, #8]
    bls L_0035e038
    cmp r0, #0
    beq L_0035e030
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0035e030
    str r7, [r4, #8]
    b L_0035e06c
L_0035e038
    cmp r0, #0
    beq L_0035e06c
L_0035e040
    mov r1, r6
    bl func_0035cac4
    ldr r0, [r4, #8]
    nop
    bl func_004b68b4
    nop
    nop
    bl func_0035c7a8
    nop
    nop
    b L_0035e0b4
L_0035e06c
    ldr r1, [r4, #16]
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0035e090
    ldr r2, [r4, #16]
    mov r1, r5
    bl func_0035ccd4
L_0035e090
    cmp r0, #0
    str r0, [r4, #8]
    bne L_0035e040
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #1
L_0035e0b4
    strb r0, [r4, #31]
    strb r7, [r4, #33]
    mov r0, #4
    strb r7, [r4, #41]
    strb r0, [r4, #45]
    strb r7, [r4, #148]
    ldr r0, [r4, #8]
    bl func_004b68b4
    ldrb r1, [r4, #33]
    bl func_0035c7f8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b func_0035d998
L_0035e0e8
    pop {r4, r5, r6, r7, r8, pc}
}
}
