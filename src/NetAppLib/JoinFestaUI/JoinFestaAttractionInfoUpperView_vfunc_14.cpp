// NetAppLib::JoinFestaUI::JoinFestaAttractionInfoUpperView::vfunc_14 @ 0x0046b2e8
// (retail span 0x0046b2e8..0x0046b33c, 84 bytes).
// While the attraction-info flag at +0xa8 is set, rebuilds the info layout from the
// record id at +0xa4 and submits the info pane through the G2DUtil at +0x60 for one
// frame.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView8vfunc_14Ev
//
// Embedded asm: the two stack arguments are written as a `strd` pair after the
// register arguments are set up, the argument schedule retail keeps for the
// six-argument G2DUtil call.
//
// C++ shape: if (!m_bInfoShown) return; layout(m_id);
// pG2D->AddDrawableLytWkForOneFrame(pArg, m_displayNo, 0, 0x80, 0);
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView8vfunc_14Ev()
{
    IMPORT func_0046ace0
    IMPORT func_00318c54
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #0xa8]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq |L46b334|
    ldr r1, [r4, #0xa4]
    mov r0, r4
    bl func_0046ace0
    mov r0, r4
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0xa0]
    mov r3, #0
    mov r2, #0x80
    ldr r1, [r1, #0x2c]
    strd r2, [sp]
    mov r2, r5
    bl func_00318c54
|L46b334|
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
