// Field::FieldItemManager::~FieldItemManager @ 0x0039b43c
// (retail span 0x0039b43c..0x0039b440, 4 bytes).
// Deleting destructor of a class with no virtual functions of its own and
// nothing to release: the body is the tail call to operator delete.
//
// Image symbol: _ZN5Field16FieldItemManagerD0Ev
//
// Lane: deleting destructor (D0). A C++ destructor body emits the D0/D1/D2 group
// and only this 4-byte section is placed, so the slot stays written out.

#include <Field/FieldItemManager.h>

extern "C"
{
__asm void _ZN5Field16FieldItemManagerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
