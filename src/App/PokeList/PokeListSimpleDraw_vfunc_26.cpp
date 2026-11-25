// App::PokeList::PokeListSimpleDraw::vfunc_26 @ 0x002ea660 (retail span
// 0x002ea660..0x002ea758, 248 bytes).
// Hands the simple list's buttons to the button manager: it first disables the
// list-only buttons 8, 9 and 6, then, when the static work is in layout mode 4,
// gives every selectable plate the select sound effect (0x00050019) read from
// the per-plate table at 0x005e6e60.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDraw12SetupButtonsEPN3app4tool13ButtonManagerE
//
// Lane: the mode-4 arm first copies two blocks onto the stack - eight words out
// of the select-SE table (rodata 0x005e6e60, carried only as the untyped
// rod_005e6e60) and eight words plus a trailing word out of StaticWork+0x2c -
// with `ldm`/`stm` register-list pairs, and then reads the per-plate flag byte
// out of the *middle* of the second block (`ldrb r0, [r7+r4, #1]`) while it
// indexes the word table separately. No C++ statement produces the two
// overlapping block copies plus a byte-granular read of one of them: a struct
// assignment lets armcc choose its own register list, and a field array makes it
// read the flags from their source instead of from the copy.
extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDraw12SetupButtonsEPN3app4tool13ButtonManagerE()
{
    IMPORT func_002f3468
    IMPORT func_002f3288
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r1
    mov r5, r0
    sub sp, sp, #68
    mov r2, #0
    mov r1, #8
    mov r0, r6
    bl func_002f3468
    mov r2, #0
    mov r1, #9
    mov r0, r6
    bl func_002f3468
    mov r2, #0
    mov r1, #6
    mov r0, r6
    bl func_002f3468
    ldr r0, [r5, #168]
    ldrb r0, [r0, #40]
    cmp r0, #4
    bne L_002ea748
    ldr r2, [pc, #144]
    add r7, sp, #52
    ldr r3, [r2, #16]
    ldr r4, [r2, #12]
    ldr ip, [r2, #8]
    ldrd r0, [r2, #20]
    ldr r2, [r2, #28]
    str r3, [sp, #48]
    str r4, [sp, #44]
    str ip, [sp, #40]
    stm r7, {r0, r1, r2}
    ldr r0, [r5, #168]
    add r0, r0, #44
    ldm r0, {r1, r2, r3, r4, r7, r8, r9, ip}
    stm sp, {r1, r2, r3, r4, r7, r8, r9, ip}
    mov r4, #0
    ldr r0, [r0, #32]
    str r0, [sp, #32]
    ldrb r0, [r5, #161]
    cmp r0, #0
    bls L_002ea748
    ldr r9, [pc, #64]
    mov r7, sp
    add r8, sp, #40
L_002ea718
    add r0, r7, r4
    ldrb r0, [r0, #1]
    cmp r0, #0
    bne L_002ea738
    ldr r1, [r8, r4, lsl #2]
    mov r2, r9
    mov r0, r6
    bl func_002f3288
L_002ea738
    ldrb r0, [r5, #161]
    add r4, r4, #1
    cmp r0, r4
    bhi L_002ea718
L_002ea748
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, pc}
    DCD 0x005e6e60
    DCD 0x00050019
}
}
