// app::tool::FingerCursor::vfunc_14 @ 0x002f28a8 (retail span 0x002f28a8..0x002f28e0,
// 56 bytes).
// Queues one frame of the finger cursor's layout drawable: the cursor's 2D util,
// the view's rendering manager and the caller's display number go to the
// layout-work queue with material type 0 and the stored drawable kind (+0x84).
//
// Image symbol: _ZN3app4tool12FingerCursor8vfunc_14Ev
//
// Lane: asm. The pin spells the slot no-argument although retail reads the display
// number in r1, and the argument schedule is only reachable through a member call
// on the 2D util: retail computes r0 (this+0x60) first and therefore has to keep
// `this` and the display number in callee-saved r4/r5 across the r1/r2 setup, while
// every source spelling of a plain extern "C" call lets armcc load the first
// argument last and drop both saves (44 or 48 bytes against retail's 56). The
// callee app::util::G2DUtil::AddDrawableLytWkForOneFrame has no header here.
extern "C"
{
__asm void _ZN3app4tool12FingerCursor8vfunc_14Ev()
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #96]
    ldrb r1, [r4, #132]
    mov r2, #0
    mov r3, r2
    stm sp, {r1, r2}
    ldr r1, [r4, #128]
    mov r2, r5
    bl func_00318c54
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
