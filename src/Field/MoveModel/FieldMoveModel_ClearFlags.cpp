// Field::MoveModel::FieldMoveModel::ClearFlags @ 0x003a9c5c (retail span
// 0x003a9c5c..0x003a9c6c, 16 bytes).
// Primary vtable slot 0x7c: clears the mask bits in the state word at +0xc8
// (`bic r1, r2, r1` on the word loaded from [r0, #200]).
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel10ClearFlagsEj
//
// Lane: assembly, arity. The header declares `ClearFlags(u32 mask)` and retail reads
// the mask from r1, but the image symbol is pinned `Ev`. Defining it in C++
// produces `...ClearFlagsEj` (verify_function.py: "symbol ... not defined, sections:
// i._ZN5Field9MoveModel14FieldMoveModel8ClearFlagsEj"), so the pin would have to be
// renamed before the body can leave assembly.
//
// C++ equivalent:
//   void FieldMoveModel::ClearFlags(u32 mask) { dwStateC8 &= ~mask; }   // +0xc8

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel10ClearFlagsEj()
{
    ldr r2, [r0, #200]
    bic r1, r2, r1
    str r1, [r0, #200]
    bx lr
}
}
