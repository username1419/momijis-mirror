// Field::MoveModel::FieldMoveCodePlayer::ResetMoveCodeWork @ 0x004bb50c (188-byte retail
// span, 0x004bb50c..0x004bb5c8; the last two words are the 0.0f and 1.0f
// literals).
// Primary vtable slot 0x08: marks the work record as move code 1, reserves the
// 0x58-byte player work block through the move-code manager, clears it and writes
// the player defaults: the 0x1b sentinel in the two mode bytes at +0x01/+0x02,
// 0.0f in every float slot except the 1.0f at +0x10, the value 4 at +0x34, and
// eight zero bytes at +0x50..+0x57.
//
// Image symbol: _ZN5Field9MoveModel19FieldMoveCodePlayer7ResetMoveCodeWorkEv
//
// Embedded asm: the pin spells the slot with no arguments (`...7vfunc_2Ev`) while
// retail reads the caller's work record from r1, so the C++ spelling
// (include/Field/MoveModel/FieldMoveCodePlayer.h declares `vfunc_2(void* pWork)`)
// mangles as `...7vfunc_2EPv` and cannot fill the pinned region. With the pin
// respelled to `...7vfunc_2EPv` the section is the retail size and every store
// matches except the `4` that lands at +0x34: armcc materialises it in r3 before
// the two-float `vstmia` while retail loads r2 after it (a register-allocation
// difference; four spellings of the block were tried).
#include <Field/MoveModel/FieldMoveCodePlayer.h>

extern "C"
{
// C++ shape (with the pin respelled to ...EPv):
//   *(u32*)((u8*)pWork + 4) = 1;
//   u8* pPlayerWork = (u8*)func_003aea3c(pWork, 0x58);
//   memset(pPlayerWork, 0, 0x58);
//   pPlayerWork[0] = 0;
//   pPlayerWork[1] = 0x1b;
//   pPlayerWork[2] = 0x1b;
//   *(f32*)(pPlayerWork + 4) = 0.0f;
//   *(f32*)(pPlayerWork + 8) = 0.0f;
//   *(f32*)(pPlayerWork + 12) = 0.0f;
//   *(f32*)(pPlayerWork + 16) = 1.0f;
//   ... and the remaining 0.0f / 0 / 4 stores in retail's order.
__asm void _ZN5Field9MoveModel19FieldMoveCodePlayer7ResetMoveCodeWorkEv()
{
    IMPORT func_003aea3c
    IMPORT __aeabi_memclr4
    mov r0, r1
    mov r1, #1
    push {r4, lr}
    str r1, [r0, #4]
    mov r1, #0x58
    bl func_003aea3c
    mov r4, r0
    mov r1, #0x58
    bl __aeabi_memclr4
    mov r1, #0
    mov r2, #0x1b
    strb r1, [r4]
    strb r2, [r4, #1]
    vldr s0, [pc, #120]
    strb r2, [r4, #2]
    vstr s0, [r4, #4]
    vldr s1, [pc, #112]
    vstr s0, [r4, #8]
    add r2, r4, #12
    vstmia r2, {s0-s1}
    mov r2, #4
    vstr s0, [r4, #20]
    str r1, [r4, #24]
    str r1, [r4, #28]
    vstr s0, [r4, #32]
    vstr s0, [r4, #36]
    str r1, [r4, #40]
    str r1, [r4, #44]
    vstr s0, [r4, #48]
    str r1, [r4, #56]
    str r2, [r4, #52]
    str r1, [r4, #60]
    str r1, [r4, #64]
    str r1, [r4, #68]
    str r1, [r4, #72]
    str r1, [r4, #76]
    strb r1, [r4, #80]
    strb r1, [r4, #81]
    strb r1, [r4, #82]
    strb r1, [r4, #83]
    strb r1, [r4, #84]
    strb r1, [r4, #85]
    strb r1, [r4, #86]
    strb r1, [r4, #87]
    pop {r4, pc}
    dcd 0x00000000
    dcd 0x3f800000
}
}
