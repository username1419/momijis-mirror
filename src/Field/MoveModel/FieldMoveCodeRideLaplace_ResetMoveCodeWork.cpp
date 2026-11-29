// Field::MoveModel::FieldMoveCodeRideLaplace::ResetMoveCodeWork @ 0x004bb90c (retail span
// 0x004bb90c..0x004bb97c, 112 bytes).
// Primary vtable slot 0x8. Runs the FieldMoveCodePlayer ride setup, reserves the 0x200-byte
// extended work block and copies the 32 rotation quaternions of the player model (virtual
// slot +0xf8) into it, then marks the move code as 0xf at work+0x04.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeRideLaplace17ResetMoveCodeWorkEPv
//
// Embedded asm: the failed block reservation survives as a four-register clear plus a
// `mov r0, r0` barrier ahead of the copy loop, which no source form reproduces.

#include <Field/MoveModel/FieldMoveCodeRideLaplace.h>

extern "C"
{
// C++ shape: FieldMoveCodePlayer::ResetMoveCodeWork(pWork); copy 32 quaternions from the player
// model into the 0x200-byte extended block; then pWork->moveCode = 0xf;
__asm void _ZN5Field9MoveModel24FieldMoveCodeRideLaplace17ResetMoveCodeWorkEPv()
{
    IMPORT func_003aea68
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayer7ResetMoveCodeWorkEv
    IMPORT func_004c1c8c
    push {r4, r5, r6, lr}
    mov r5, r1
    bl _ZN5Field9MoveModel19FieldMoveCodePlayer7ResetMoveCodeWorkEv
    mov r1, #512
    mov r0, r5
    bl func_003aea68
    movs r6, r0
    bne L_004bb940
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004bb940
    mov r4, #0
L_004bb944
    ldr r0, [r5]
    ldr r0, [r0, #248]
    bl func_004c1c8c
    ldmia r0, {r1, r2, r3}
    add ip, r6, r4, lsl #4
    ldr r0, [r0, #12]
    add r4, r4, #1
    cmp r4, #32
    str r0, [ip, #12]
    stmia ip, {r1, r2, r3}
    bcc L_004bb944
    mov r0, #15
    str r0, [r5, #4]
    pop {r4, r5, r6, pc}
}
}
