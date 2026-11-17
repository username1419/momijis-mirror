// Field::MoveModel::FieldMoveModelManager::~FieldMoveModelManager @ 0x003b48d8
// (16-byte retail span, 0x003b48d8..0x003b48e8).
//
// Deleting destructor (vtable slot 0x04): runs the complete-object destructor
// and tail-calls operator delete.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManagerD0Ev
//
// Lane: asm. A C++ destructor definition emits the D0/D1 pair and the class
// vtable, and retail keeps both in the raw data tail while the D1 body lives in
// its own pinned TU.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveModelManager::~FieldMoveModelManager()
//   {
//       delete this;
//   }
//
// plus the complete-object destructor's body, which is empty.

#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldMoveModelManagerD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN5Field9MoveModel21FieldMoveModelManagerD1Ev
    push {r4, lr}
    bl _ZN5Field9MoveModel21FieldMoveModelManagerD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
