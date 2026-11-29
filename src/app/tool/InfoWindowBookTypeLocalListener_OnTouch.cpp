// app::tool::InfoWindowBookTypeLocalListener touch handler @ 0x00307f10
// (280-byte retail span, 0x00307f10..0x00308028).
//
// Listener slot 0, active only in listener state 2 (+0x8): a touch release calls
// the owner's OnTouchRelease(x, y), a touch trigger records the drag origin in the
// owner and enters its drag state 4, and a touch hold calls the owner's
// OnTouchMove(x, y). Returns 0, and 1 for state 1.
//
// Image symbol: _ZN3app4tool31InfoWindowBookTypeLocalListener7OnTouchEPN4gfl22ui10TouchPanelE
//
// Lane: asm. The pinned symbol takes no parameters while the body dispatches on
// the input event in r1; declaring that parameter would rename the pin
// (repin-needed). Two `nop`s also sit between a compare and its branch.
//
// C++ equivalent:
//   s32 app::tool::InfoWindowBookTypeLocalListener::OnTouch(void* pEvent)
//   {
//       if (bState == 1)                          // +0x08
//           return 1;
//       if (bState != 2)
//           return 1;
//       if (func_004a96e4(m_pOwner->m_pUnk10) != 0)   // owner busy with a touch
//           return 0;
//       s32 x = func_004b41d8(pEvent);
//       s32 y = func_004b41e8(pEvent);
//       if (func_004b402c(pEvent))                // touch release
//       {
//           func_00300058(m_pOwner, x, y);         // owner OnTouchRelease
//           return 0;
//       }
//       if (func_004b403c(pEvent))                // touch trigger
//       {
//           // store x/y as the drag origin and enter the owner's drag state 4
//       }
//       else if (func_004b426c(pEvent))           // touch hold
//       {
//           func_002fdcc8(m_pOwner, x, y);         // owner OnTouchMove
//       }
//       return 0;
//   }

extern "C"
{
__asm void _ZN3app4tool31InfoWindowBookTypeLocalListener7OnTouchEPN4gfl22ui10TouchPanelE()
{
    IMPORT func_004a96e4
    IMPORT func_004b41d8
    IMPORT func_004b41e8
    IMPORT func_004b402c
    IMPORT func_00300058
    IMPORT func_004b403c
    IMPORT func_004b426c
    IMPORT func_002fdcc8
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldrb r1, [r0, #8]
    mov r0, #1
    cmp r1, #1
    beq L_00308020
    cmp r1, #2
    bne L_00308024
    ldr r0, [r4, #4]
    ldr r0, [r0, #16]
    bl func_004a96e4
    cmp r0, #0
    bne L_00308020
    mov r0, r7
    bl func_004b41d8
    mov r5, r0
    mov r0, r7
    bl func_004b41e8
    mov r6, r0
    mov r0, r7
    bl func_004b402c
    cmp r0, #0
    beq L_00307f84
    ldr r0, [r4, #4]
    mov r2, r6
    mov r1, r5
    bl func_00300058
    b L_00308020
L_00307f84
    mov r0, r7
    bl func_004b403c
    cmp r0, #0
    nop
    beq L_00307ffc
    ldr r4, [r4, #4]
    ldrb r0, [r4, #204]
    cmp r0, #3
    bne L_00308020
    add r0, r4, #256
    mov r7, #1
    strh r5, [r0, #132]
    strh r6, [r0, #134]
    strh r5, [r0, #136]
    strh r6, [r0, #138]
    str r7, [r4, #432]
    ldr r0, [r4, #200]
    mov r1, #2
    mov r8, #0
    strb r1, [r0, #8]
    ldr r0, [r0, #4]
    ldr r0, [r0, #16]
    mov r1, #0
    nop
    strb r1, [r0, #37]
    mov r0, #4
    strb r0, [r4, #204]
    str r8, [r4, #208]
    strb r7, [r4, #437]
    b L_00308020
L_00307ffc
    mov r0, r7
    bl func_004b426c
    cmp r0, #0
    nop
    beq L_00308020
    ldr r0, [r4, #4]
    mov r2, r6
    mov r1, r5
    bl func_002fdcc8
L_00308020
    mov r0, #0
L_00308024
    pop {r4, r5, r6, r7, r8, pc}
}
}
