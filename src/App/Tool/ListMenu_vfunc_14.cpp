// App::Tool::ListMenu::vfunc_14 @ 0x002d8bd4 (retail span 0x002d8bd4..0x002d8c30, 92 bytes),
// vtable slot 0x38 (the Draw override).
// Only while the view is active (byte +0xac == 1) and UIView::GetLayoutWork(0) returns a work block,
// it submits the layout work at +0x88 to func_00318c54 with material type 0x80, the display index
// passed through and both remaining arguments zero.
//
// Image symbol: _ZN3App4Tool8ListMenu8vfunc_14Ev
//
// Embedded asm: both early-outs reach the one epilogue at 0x002d8c28 through a shared `add sp, sp,
// #12`, and the two stack arguments are written by a single `stm sp, {r1, r2}`.

extern "C"
{
// C++ shape: returns unless the active byte at +0xac is 1 and the layout work at +0x88 exists, then
// submits that work with material type 0x80.
__asm void _ZN3App4Tool8ListMenu8vfunc_14Ev()
{
    IMPORT func_00318c54
    IMPORT func_004a9184
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #172]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #1
    bne L_002d8c28
    mov r1, #0
    mov r0, r4
    bl func_004a9184
    cmp r0, #0
    beq L_002d8c28
    mov r0, r4
    ldr r0, [r0, #96]
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #136]
    mov r2, r5
    bl func_00318c54
L_002d8c28
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
