// Field::MoveModel::FieldMoveCodeGimmickEncountEscape::~FieldMoveCodeGimmickEncountEscape
// (deleting) @ 0x003b79a0 (retail span 0x003b79a0..0x003b79a4, 4 bytes).
// The deleting destructor of the gimmick encounter escape move code (vtable slot
// 0x4). The move code owns no memory of its own and its base destructor is empty,
// so the slot is only a tail call to operator delete.
//
// Image symbol: _ZN5Field9MoveModel33FieldMoveCodeGimmickEncountEscapeD0Ev
//
// Lane: assembly. Only the deleting half of a destructor. C++ emits D0, D1 and D2
// from one `~FieldMoveCodeGimmickEncountEscape()` definition, and the destructor is
// the first virtual declared in the class body, so this TU would also be the class's
// key function and emit _ZTVN5Field9MoveModel33FieldMoveCodeGimmickEncountEscapeE,
// which retail keeps in the raw data tail (notes/asm_to_cpp.md).

#include <Field/MoveModel/FieldMoveCodeGimmickEncountEscape.h>

extern "C"
{
__asm void _ZN5Field9MoveModel33FieldMoveCodeGimmickEncountEscapeD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
