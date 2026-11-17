// App::Tool::CommonMessageWindowView::vfunc_21 @ 0x002d74fc (retail span
// 0x002d74fc..0x002d7678, 380 bytes: code plus the literal pool word at 0x002d7674), vtable slot
// 0x54.
// Layout initialisation: fills the Create2D parameter block on the stack, creates the graphics system
// and the 2D renderer, caches the pane returned by LytWk::GetPicturePane(this, 0x34) at +0xe4, clears
// bit 0 of that pane's byte at +0x44, then hands the setup block (35, 42, 38, 40, 48, 47 plus 6, 4,
// 51) to CommonMessageWindowManipulator::Setup on the sub-object at +0x8c.
//
// Image symbol: _ZN3App4Tool23CommonMessageWindowView8vfunc_21Ev
//
// Embedded asm: the parameter block is built with interleaved `stm`/`strd` bursts into fixed stack
// slots and the pane pointer comes from the pool, a store schedule no C++ body reproduces.
//
// C++ shape: build the Create2D description, create the renderer, fetch pane 0x34, then
// Setup(&setupInfo) on the manipulator at +0x8c.

extern "C"
{
__asm void _ZN3App4Tool23CommonMessageWindowView8vfunc_21Ev()
{
    IMPORT func_002d7ac0
    IMPORT func_002ee62c
    IMPORT func_002ee968
    IMPORT func_004aac60
    IMPORT func_004b56f0
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #68
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #96]
    cmp r0, #0
    beq L_002d752c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002d752c
    cmp r5, #0
    bne L_002d7548
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002d7548
    ldr r6, [r4, #132]
    ldr r3, [pc, #288]
    mov r7, #0
    str r7, [sp, #60]
    str r5, [sp, #56]
    str r7, [sp, #64]
    ldm r3, {r0, r1, r2}
    add r8, sp, #36
    ldr r3, [r3, #16]
    str r3, [sp, #52]
    stm r8, {r0, r1, r2, r5}
    mov r1, #65536
    mov r0, r4
    str r1, [r0, #116]
    mov r2, #0
    mov r1, r6
    mov r0, r4
    bl func_002ee62c
    add r3, sp, #20
    add r2, r4, #248
    stm r3, {r2, r7}
    mov r1, #8
    mov r0, #1
    str r1, [sp, #32]
    add r1, sp, #36
    str r7, [sp, #28]
    strd r0, [sp, #4]
    add r2, sp, #56
    add r8, sp, #12
    str r2, [sp]
    mov r3, r0
    stm r8, {r0, r7}
    mov r2, #0
    mov r1, r6
    mov r0, r4
    bl func_002ee968
    mov r0, r4
    nop
    ldr r0, [r0, #96]
    mov r1, #0
    nop
    bl func_004aac60
    mov r1, #52
    nop
    bl func_004b56f0
    str r0, [r4, #228]
    ldrb r1, [r0, #68]
    mov r2, #6
    mov r3, #4
    and r1, r1, #254
    strb r1, [r0, #68]
    str r6, [sp]
    mov r0, #7
    mov r1, #5
    strd r0, [sp, #16]
    add r6, r4, #128
    add r0, sp, #4
    str r6, [sp, #12]
    stm r0, {r4, r7}
    add r7, sp, #24
    mov ip, #51
    stm r7, {r2, r3, ip}
    add r2, sp, #36
    mov r5, #35
    mov r8, #42
    mov r9, #38
    mov sl, #40
    mov fp, #48
    mov lr, #47
    stm r2, {r5, r8, r9, sl, fp, lr}
    mov r1, sp
    add r0, r4, #140
    bl func_002d7ac0
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x005bc794
}
}
