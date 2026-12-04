// Field::MoveModel::FieldFacialAnimeEye::vfunc_11 @ 0x003ae090 (retail span
// 0x003ae090..0x003ae120, 144 bytes).
// Blinks the model it owns: asks the CharaModel at +0x114 for its blink channel through
// virtual slot +0x18 and, while that channel is idle, forwards the requested mode to
// func_00420790 and mirrors the result in the state byte at +0x04. Asserts when the
// channel is already running.
//
// Image symbol: _ZN5Field9MoveModel19FieldFacialAnimeEye16SetAutoBlinkModeEb
//
// Embedded asm: the assert failure is a bare register clear plus a `b
// _ZN4gfl25debug9GFLassertEPKcjiS2_` tail branch, and the two barrier nops are `DCD` words
// in the instruction stream.

#include <Field/MoveModel/FieldFacialAnimeEye.h>

extern "C"
{
// C++ shape: assert while the model's blink channel is running, then call
// func_00420790(this->m_pCharaModel, mode) and store the mode at +0x04.
__asm void _ZN5Field9MoveModel19FieldFacialAnimeEye16SetAutoBlinkModeEb()
{
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    IMPORT func_00420790
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #24]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_003ae0cc
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_003ae0cc
    ldr r0, [r4, #276]
    ldrb r0, [r0, #222]
    cmp r5, #0
    DCD 0xe320f000
    beq L_003ae100
    cmp r0, #1
    beq L_003ae11c
    ldr r0, [r4, #276]
    mov r1, #1
    bl func_00420790
    mov r0, #1
    DCD 0xe320f000
    b L_003ae118
L_003ae100
    cmp r0, #0
    beq L_003ae11c
    ldr r0, [r4, #276]
    mov r1, #0
    bl func_00420790
    mov r0, #0
L_003ae118
    strb r0, [r4, #4]
L_003ae11c
    pop {r4, r5, r6, pc}
}
}
