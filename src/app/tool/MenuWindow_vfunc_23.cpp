// app::tool::MenuWindow::vfunc_23 @ 0x002f0da8 (retail span 0x002f0da8..0x002f0ec4, 284
// bytes, no pool inside the span), vtable slot 0x5c. Cursor key handling for the button manager
// at +0x10: a trigger on button bit 0x10 starts the action selected at +0x159 and answers
// false; otherwise, while the manager is not mid-update, the stick trigger and repeat events on
// bits 4 and 8 step the cursor through func_002f0d34 with or without the animation argument and
// each answer false. Returns true when no event was consumed.
//
// Image symbol: _ZN3app4tool10MenuWindow11OnKeyActionEPvS2_
//
// Embedded asm: the +0x159 index is materialised as the pool constant 0x00000159 because the
// displacement does not fit the signed-byte offset, and the five event tests share one
// false-return block; C++ materialises the offset in the addressing mode instead.

extern "C"
{
// C++ shape: button trigger 0x10 starts the selected action; otherwise the stick trigger and
//            repeat bits 4 and 8 step the cursor; true when nothing matched.
__asm void _ZN3app4tool10MenuWindow11OnKeyActionEPvS2_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004a96e4
    IMPORT func_004b47e0
    IMPORT func_004b47bc
    IMPORT func_002f0d34
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #0x10]
    mov r7, r0
    mov r2, #0
    mov r1, #0x10
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    beq L_2f0dec
    ldr r0, =0x00000159
    ldrsb r1, [r0, r4]
    mov r0, r7
    bl func_002f326c
    b L_2f0eb8
L_2f0dec
    mov r0, r7
    bl func_004a96e4
    cmp r0, #0
    nop
    bne L_2f0eb8
    mov r1, #4
    mov r0, r6
    bl func_004b47e0
    cmp r0, #0
    nop
    beq L_2f0e30
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl func_002f0d34
    mov r0, #0
L_2f0e2c
    pop {r4, r5, r6, r7, r8, pc}
L_2f0e30
    mov r1, #8
    mov r0, r6
    bl func_004b47e0
    cmp r0, #0
    nop
    beq L_2f0e60
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl func_002f0d34
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
L_2f0e60
    mov r1, #4
    mov r0, r6
    bl func_004b47bc
    cmp r0, #0
    nop
    beq L_2f0e90
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl func_002f0d34
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
L_2f0e90
    mov r1, #8
    mov r0, r6
    bl func_004b47bc
    cmp r0, #0
    moveq r0, #1
    beq L_2f0e2c
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl func_002f0d34
L_2f0eb8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
}
}
