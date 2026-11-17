// Field::MoveModel::FieldFacialAnimeMouth::~FieldFacialAnimeMouth @ 0x003b1708
// (4-byte retail span, 0x003b1708..0x003b170c).
//
// Complete-object destructor (vtable slot 0x00). The class adds no members that
// need teardown, so the body is the base destructor's empty return.
//
// Image symbol: _ZN5Field9MoveModel21FieldFacialAnimeMouthD1Ev
//
// Lane: asm. A C++ destructor definition emits the D0/D1 pair and the class
// vtable, which retail keeps in the raw data tail; only the D1 slot is pinned
// here.
//
// C++ equivalent:
//   Field::MoveModel::FieldFacialAnimeMouth::~FieldFacialAnimeMouth()
//   {
//   }

#include <Field/MoveModel/FieldFacialAnimeMouth.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldFacialAnimeMouthD1Ev()
{
    bx lr
}
}
