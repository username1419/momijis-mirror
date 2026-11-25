// Field::MoveModel::FieldMoveModelManager::vfunc_2 @ 0x003b17c0 (retail span
// 0x003b17c0..0x003b18ec, 300 bytes).
// Primary vtable slot 0x8, one pass over the 0x23 move-model slots: every model with both
// +0xbc and +0xc0 set gets its slot +0x4c call, after which subobject 0x87 or 0x79 is
// attached (chosen by +0x490 and +0x494, both gated on the CharaModel factory having that
// model loaded) or slot 1 is cleared when neither flag is set.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManager10UpdateWalkEv
//
// Embedded asm: the two factory checks keep their assert barrier as `DCD`-encoded `mov r0,
// r0` words, and the two subobject ids stay in registers across the whole loop.

#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
// C++ shape: for each of the 0x23 slots, skip models without a loaded base, call slot
// +0x4c, then attach subobject 0x87 or 0x79 when the factory has it loaded, or clear
// subobject 1 otherwise.
__asm void _ZN5Field9MoveModel21FieldMoveModelManager10UpdateWalkEv()
{
    IMPORT func_003aa164
    IMPORT func_003b3b28
    IMPORT func_004c1070
    IMPORT func_004c12b0
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, #0
    sub sp, sp, #12
    mov r5, r0
    mov r8, #135
    mov r7, r4
    mov r9, #121
L_003b17dc
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #12]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b18d8
    ldr r1, [r0]
    ldr r1, [r1, #76]
    blx r1
    ldr r0, [r6, #12]
    ldr r1, [r0, #1168]
    cmp r1, #0
    beq L_003b1868
    mov r1, #135
    add r0, r5, #448
    bl func_004c1070
    cmp r0, #0
    DCD 0xe320f000 ; nop
    beq L_003b18d8
    mov r1, #135
    add r0, r5, #448
    bl func_004c12b0
    cmp r0, #0
    DCD 0xe320f000 ; nop
    beq L_003b18d8
    stmia sp, {r7, r8}
    ldr r1, [r6, #12]
    add r3, sp, #4
    mov r2, #1
    mov r0, r5
    bl func_003b3b28
    DCD 0xe320f000 ; nop
    DCD 0xe320f000 ; nop
    b L_003b18d8
L_003b1868
    ldr r1, [r0, #1172]
    cmp r1, #0
    beq L_003b18c8
    mov r1, #121
    add r0, r5, #448
    bl func_004c1070
    cmp r0, #0
    DCD 0xe320f000 ; nop
    beq L_003b18d8
    mov r1, #121
    add r0, r5, #448
    bl func_004c12b0
    cmp r0, #0
    DCD 0xe320f000 ; nop
    beq L_003b18d8
    stmia sp, {r7, r9}
    ldr r1, [r6, #12]
    add r3, sp, #4
    mov r2, #1
    mov r0, r5
    bl func_003b3b28
    DCD 0xe320f000 ; nop
    DCD 0xe320f000 ; nop
    b L_003b18d8
L_003b18c8
    mov r3, #0
    mov r2, r3
    mov r1, #1
    bl func_003aa164
L_003b18d8
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b17dc
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
