// Field::MoveModel::FieldFacialAnimeMouth::~FieldFacialAnimeMouth (deleting) @
// 0x003b1704 (retail span 0x003b1704..0x003b1708, 4 bytes).
// The deleting destructor of the mouth keyframe player (vtable slot 0x4). The class
// has nothing of its own to tear down and its base destructor is empty, so the slot
// is only a tail call to operator delete.
//
// Image symbol: _ZN5Field9MoveModel21FieldFacialAnimeMouthD0Ev
//
// Lane: assembly. The body is the deleting half of a destructor. C++ emits D0, D1
// and D2 together from one `~FieldFacialAnimeMouth()` definition, and the class body
// declares the destructor as its first virtual, so this TU would also be the class's
// key function and emit _ZTVN5Field9MoveModel21FieldFacialAnimeMouthE; retail keeps
// that table in the raw data tail. See notes/asm_to_cpp.md, "What blocks the rest".

#include <Field/MoveModel/FieldFacialAnimeMouth.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldFacialAnimeMouthD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
