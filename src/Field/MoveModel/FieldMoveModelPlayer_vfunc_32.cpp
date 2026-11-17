// Field::MoveModel::FieldMoveModelPlayer::vfunc_32 @ 0x003abd34 (retail span
// 0x003abd34..0x003abd38, 4 bytes).
// The player's empty override of the base's "bare return" slot (vtable slot 0x80);
// the player has nothing to do there.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayer8vfunc_32Ev
//
// Lane: assembly. Retail spells the empty override as a single ARM `mov r0,r0`
// (0xe1a00000). An empty C++ body compiles to `bx lr`, so the span cannot be filled
// from source (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies").

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayer8vfunc_32Ev()
{
    mov r0, r0
}
}
