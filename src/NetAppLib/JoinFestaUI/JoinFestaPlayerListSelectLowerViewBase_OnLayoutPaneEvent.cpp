// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::OnLayoutPaneEvent
// @ 0x0046e448 (retail span 0x0046e448..0x0046e5f4, 428 bytes).
//
// Pane-group slot +0x58: lets the child view at +0xfc veto (answer 0), maps
// event codes 0..7 onto the animation state of the object at +0xf8 and refreshes
// the pane list, and answers 1 for codes above 7.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnLayoutPaneEventEj
//
// Lane: asm. The dispatch compiles to an in-function jump table (`ldrcc pc,
// [pc, r5, lsl #2]` plus eight `dcd` entries at +0x34), and each arm carries
// retail's compiled-out assert block (`mov r0,#0` .. `mov r0, r0` and a `nop`/
// `nop` pair). Neither the table placement inside the code nor those pads is a
// source form.
//
// C++ equivalent:
//   bool OnLayoutPaneEvent(u32 event)
//   {
//       if (m_pUnkFc->vfunc_8() != 0)                 // primary slot +0x20
//           return false;
//
//       if (event >= 8)
//           return true;
//
//       if (m_pAnim != NULL)                          // +0xf8
//           m_pAnim->m_state = event;                 // +0x04
//
//       RefreshPaneList();                            // 0x0046eb3c
//       return false;
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnLayoutPaneEventEj()
{
    IMPORT func_0046eb3c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0xfc]
    mov r5, r1
    ldr r1, [r0]
    ldr r1, [r1, #0x20]
    blx r1
    cmp r0, #0
    bne |L46e51c|
    cmp r5, #8
    mov r0, #1
    ldrcc pc, [pc, r5, lsl #2]
    pop {r4, r5, r6, pc}
    dcd 0x0046e49c
    dcd 0x0046e4c0
    dcd 0x0046e4e0
    dcd 0x0046e524
    dcd 0x0046e548
    dcd 0x0046e568
    dcd 0x0046e588
    dcd 0x0046e5a8
|L46e49c|
    ldr r4, [r4, #0xf8]
    cmp r4, #0
    beq |L46e51c|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    bne |L46e4fc|
|L46e4b8|
    str r5, [r4, #4]
    b |L46e51c|
|L46e4c0|
    ldr r4, [r4, #0xf8]
    cmp r4, #0
    beq |L46e51c|
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq |L46e4b8|
    b |L46e4fc|
|L46e4e0|
    ldr r4, [r4, #0xf8]
    cmp r4, #0
    beq |L46e51c|
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq |L46e4b8|
|L46e4fc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L46e4b8|
|L46e51c|
    mov r0, #0
    pop {r4, r5, r6, pc}
|L46e524|
    ldr r5, [r4, #0xf8]
    cmp r5, #0
    beq |L46e5e4|
    ldr r0, [r5, #4]
    mov r6, #3
    cmn r0, #1
    bne |L46e5c4|
|L46e540|
    str r6, [r5, #4]
    b |L46e5e4|
|L46e548|
    ldr r5, [r4, #0xf8]
    cmp r5, #0
    beq |L46e5e4|
    ldr r0, [r5, #4]
    mov r6, #4
    cmn r0, #1
    beq |L46e540|
    b |L46e5c4|
|L46e568|
    ldr r5, [r4, #0xf8]
    cmp r5, #0
    beq |L46e5e4|
    ldr r0, [r5, #4]
    mov r6, #5
    cmn r0, #1
    beq |L46e540|
    b |L46e5c4|
|L46e588|
    ldr r5, [r4, #0xf8]
    cmp r5, #0
    beq |L46e5e4|
    ldr r0, [r5, #4]
    mov r6, #6
    cmn r0, #1
    beq |L46e540|
    b |L46e5c4|
|L46e5a8|
    ldr r5, [r4, #0xf8]
    cmp r5, #0
    beq |L46e5e4|
    ldr r0, [r5, #4]
    mov r6, #7
    cmn r0, #1
    beq |L46e540|
|L46e5c4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L46e540|
|L46e5e4|
    mov r0, r4
    bl func_0046eb3c
    mov r0, #0
    pop {r4, r5, r6, pc}
}
}
