// Field::MoveModel::FieldMoveModel::SetFlags @ 0x003a9258 (16-byte retail span,
// 0x003a9258..0x003a9268).
// Primary vtable slot 0x78: ORs the caller's mask into the state word at +0xc8.
// The companion slot 0x7c (vfunc_31) clears bits the same way.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel8SetFlagsEj (pin record
// respelled: was _ZN5Field9MoveModel14FieldMoveModel8vfunc_30Ev)
#include <Field/MoveModel/FieldMoveModel.h>

void Field::MoveModel::FieldMoveModel::SetFlags(u32 mask)
{
    *(u32*)((u8*)this + 0xc8) |= mask;
}
