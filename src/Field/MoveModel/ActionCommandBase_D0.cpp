// Field::MoveModel::ActionCommandBase::~ActionCommandBase @ 0x003adfd0 (4-byte
// retail span, 0x003adfd0..0x003adfd4).
//
// Deleting destructor (vtable slot 0x04). The class declares no data, so the
// object teardown is empty and the body only forwards to operator delete.
//
// Image symbol: _ZN5Field9MoveModel17ActionCommandBaseD0Ev
//
// Lane: asm. A C++ destructor definition emits the D0/D1 pair and the class
// vtable, and only this slot is pinned here; retail keeps the vtable in the raw
// data tail.
//
// C++ equivalent:
//   Field::MoveModel::ActionCommandBase::~ActionCommandBase()
//   {
//       delete this;
//   }

#include <Field/MoveModel/ActionCommandBase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel17ActionCommandBaseD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
