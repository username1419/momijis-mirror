// App::Tool::CommonMessageWindowView::vfunc_14 @ 0x002d74c4 (56-byte retail span,
// 0x002d74c4..0x002d74fc).
// Draws one frame of the message window: it queues the view's G2DUtil and its
// rendering manager with the caller's display number and material type 0x80.
//
// Image symbol: _ZN3App4Tool23CommonMessageWindowView8vfunc_14Ev
//
// Lane: the exact lane does not reproduce retail's register allocation. Retail
// keeps `this` in r4 and the display number in r5 across the argument setup
// (`push {r4, r5, lr}`, `mov r5, r1`, `mov r4, r0`, then `ldr r1, [r4, #0x88]`
// after r0 has been reused for the G2DUtil), which is 56 bytes. Every source
// spelling of the same six-argument call - a plain `extern "C"` callee, a
// typed member call on the G2DUtil, and local copies of both members - makes
// armcc load +0x88 before +0x60 and use no callee-saved register at all, which
// is 44 bytes. The callee is app::util::G2DUtil::AddDrawableLytWkForOneFrame;
// the shape is the same as App::PokeList::PokeListJoinUpperDraw::vfunc_14,
// which does convert exactly because it cannot reorder the two loads.
extern "C"
{
__asm void _ZN3App4Tool23CommonMessageWindowView8vfunc_14Ev()
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #96]
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #136]
    mov r2, r5
    bl func_00318c54
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
