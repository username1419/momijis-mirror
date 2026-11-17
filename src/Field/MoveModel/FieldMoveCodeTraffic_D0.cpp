// Field::MoveModel::FieldMoveCodeTraffic::~FieldMoveCodeTraffic (deleting) @ 0x003aeb64
// (retail span 0x003aeb64..0x003aeb68, 4 bytes).
// The deleting destructor of the traffic NPC move code (vtable slot 0x4). It owns
// nothing, so the slot is only a tail call to operator delete.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeTrafficD0Ev
//
// Lane: assembly. Only the deleting half of a destructor. C++ emits D0, D1 and D2
// from one `~FieldMoveCodeTraffic()` definition, and the destructor is the first
// virtual declared in the class body, so this TU would also be the class's key
// function and emit _ZTVN5Field9MoveModel20FieldMoveCodeTrafficE, which retail keeps
// in the raw data tail (notes/asm_to_cpp.md).

#include <Field/MoveModel/FieldMoveCodeTraffic.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveCodeTrafficD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
