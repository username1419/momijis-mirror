// Field::FieldScript::RegularObject::CopyFrom @ 0x003832ac (retail span
// 0x003832ac..0x003832dc, 48 bytes).
//
// Starts the script pawn: it runs the inherited PawnBase step, records the object
// itself in the word at +0x48, applies the script data word kept at +0x9c and then
// publishes the pawn as ready by setting the byte at +0x98 and clearing the byte at
// +0x99.
//
// Image symbol: _ZN5Field11FieldScript13RegularObject8CopyFromEPv
//
// Lane: asm. The pinned symbol declares no parameter while the body forwards r1 to
// gfl2::pawn::PawnBase::CopyFrom(int), so the C++ declaration that matches the
// symbol cannot name the argument and a `CopyFrom(void*)` spelling mangles to
// ...7CopyFromEPv. The stores after the call also share one zero register, which is
// the shape the two flag writes take.
//
// C++ equivalent:
//   void Field::FieldScript::RegularObject::CopyFrom(void* pArg)
//   {
//       gfl2::pawn::PawnBase::CopyFrom(pArg);     // the argument register
//       dwUnk48 = this;                          // +0x48
//       func_00382bb0(this, dwUnk9c);            // applies the script data word
//       bUnk98 = 1;
//       bUnk99 = 0;
//   }

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript13RegularObject8CopyFromEPv()
{
    IMPORT _ZN4gfl24pawn8PawnBase8CopyFromEPv
    IMPORT func_00382bb0
    push {r4, lr}
    mov r4, r0
    bl _ZN4gfl24pawn8PawnBase8CopyFromEPv
    str r4, [r4, #72]
    ldr r1, [r4, #156]
    mov r0, r4
    bl func_00382bb0
    mov r1, #1
    mov r0, #0
    strb r1, [r4, #152]
    strb r0, [r4, #153]
    pop {r4, pc}
}
}
