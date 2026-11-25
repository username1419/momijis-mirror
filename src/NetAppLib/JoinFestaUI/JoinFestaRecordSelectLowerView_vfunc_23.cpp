// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_23 @ 0x0046a124
// (retail span 0x0046a124..0x0046a1e0, 188 bytes).
//
// Button dispatch slot +0x5c: BUTTON_A starts the selected action and circle-pad
// up/down move the selection one entry; the view's input-enabled query at
// primary vtable slot +0x20 suppresses all of it. The answer is 1 when nothing
// matched.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView11OnKeyActionEPN4gfl22ui6ButtonEPvS6_
//
// Lane: asm. The body opens with a virtual call through primary vtable slot
// +0x20 (`ldr r0,[r0]; ldr r1,[r0,#0x20]; blx r1`), which the class header does
// not declare, so no C++ call can reach that slot. Each key test is followed by a
// `nop` pad where retail's compiled-out assert sat.
//
// C++ equivalent:
//   bool vfunc_23(void* pKey, void* pMask)
//   {
//       if (m_vfunc_8() != 0) return false;          // primary slot +0x20
//
//       if (func_004b5064(pKey, 0x20, 0) != 0)       // BUTTON_A
//       {
//           func_002f326c(m_pUnk10, 0);
//           return false;
//       }
//
//       if (func_004b47e0(pMask, 1) != 0)            // circle-pad up
//       {
//           func_002f326c(m_pUnk10, 1);
//           return false;
//       }
//
//       if (func_004b47e0(pMask, 2) != 0)            // circle-pad down
//       {
//           func_002f326c(m_pUnk10, 2);
//           return false;
//       }
//
//       return true;
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView11OnKeyActionEPN4gfl22ui6ButtonEPvS6_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L46a1d8|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L46a180|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
    b |L46a1d8|
|L46a180|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L46a1b0|
    ldr r0, [r5, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r4, #0
    nop
    b |L46a1d8|
|L46a1b0|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L46a1d8|
    ldr r0, [r5, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r4, #0
|L46a1d8|
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
}
}
