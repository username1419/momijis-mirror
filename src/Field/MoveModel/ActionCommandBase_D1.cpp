// Field::MoveModel::ActionCommandBase::~ActionCommandBase @ 0x003adfd4 (4-byte
// retail span, 0x003adfd4..0x003adfd8), vtable slot 0x00 (complete variant).
// The complete destructor is a bare return: the base class holds no state to
// release.
//
// Image symbol: _ZN5Field9MoveModel17ActionCommandBaseD1Ev
//
// Lane: asm. A C++ destructor definition references `_ZTVActionCommandBase`,
// which has no scatter region (the table is retail data), and stores the vptr
// before returning; retail's body is `bx lr` alone.
//
// C++ equivalent:
//   Field::MoveModel::ActionCommandBase::~ActionCommandBase() {}

#include <Field/MoveModel/ActionCommandBase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel17ActionCommandBaseD1Ev()
{
    bx lr
}
}
