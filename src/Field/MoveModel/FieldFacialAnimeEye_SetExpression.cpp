// Field::MoveModel::FieldFacialAnimeEye::SetExpression @ 0x003ae028 (retail span
// 0x003ae028..0x003ae090, 104 bytes).
//
// Applies a blink frame: it first asks slot 0x18 whether the channel may be driven,
// tail-calling GFLassert with four zero arguments when the answer is non-zero, then
// stops the channel through slot 0x2c with argument 0, writes the frame byte into
// the CharaModel byte at +0xdc and leaves the channel state at 2.
//
// Image symbol: _ZN5Field9MoveModel19FieldFacialAnimeEye13SetExpressionEh
//
// Lane: asm. The pinned symbol declares no parameter while the body takes the frame
// byte from r1 (`and r5, r1, #255`) and narrows it before the store, so the C++
// declaration that matches the symbol cannot name it and `SetExpression(u8)` mangles to
// ...8SetExpressionEh. The failure path is also a tail call: the frame is popped before
// the branch into GFLassert, which no source expression reproduces.
//
// C++ equivalent:
//   void Field::MoveModel::FieldFacialAnimeEye::SetExpression()
//   {
//       if (dwUnk18() != 0)          // slot 0x18: may this channel run
//           GFLassert(NULL, 0, 0, NULL);
//       vfunc_11(0);                 // slot 0x2c, stop the channel
//       // CharaModel at +0x114, byte +0xdc = the frame byte from r1
//       m_state = 2;                 // +0x4
//   }

#include <Field/MoveModel/FieldFacialAnimeEye.h>

extern "C"
{
__asm void _ZN5Field9MoveModel19FieldFacialAnimeEye13SetExpressionEh()
{
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    and r5, r1, #255
    ldr r1, [r0, #24]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_003ae064
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_003ae064
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    ldr r0, [r4, #276]
    mov r1, r5
    strb r1, [r0, #220]
    mov r0, #2
    strb r0, [r4, #4]
    pop {r4, r5, r6, pc}
}
}
