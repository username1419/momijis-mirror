// Field::FieldItemManager::~FieldItemManager @ 0x0039b440 (4-byte retail span,
// 0x0039b440..0x0039b444).
//
// Complete destructor of the item-manager interface: both of its vtable slots
// are trivial in retail, so the body is a bare return.
//
// Image symbol: _ZN5Field16FieldItemManagerD1Ev
//
// Lane: asm. The destructor is the class's key function, so a C++ definition
// emits `_ZTV<FieldItemManager>`; it also emits the D0 variant, whose
// 4-byte span at 0x0039b43c is a sibling TU.

#include <Field/FieldItemManager.h>

extern "C"
{
// C++ equivalent: Field::FieldItemManager::~FieldItemManager() {}
__asm void _ZN5Field16FieldItemManagerD1Ev()
{
    bx	lr
}
}
