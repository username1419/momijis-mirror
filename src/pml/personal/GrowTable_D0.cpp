// pml::personal::GrowTable::~GrowTable @ 0x0031eb34 (retail span
// 0x0031eb34..0x0031eb38, 4 bytes). Deleting destructor, vtable slot 1: the class
// has nothing to tear down, so the body is a single `b _ZdlPv`.
//
// Image symbol: _ZN3pml8personal9GrowTableD0Ev
//
// Embedded asm: the deleting form is a bare `b _ZdlPv` with no frame and no vptr
// store, which armcc will not lay out from a C++ destructor body.

#include <pml/personal/GrowTable.h>

// C++: pml::personal::GrowTable::~GrowTable() { }
extern "C"
{
__asm void _ZN3pml8personal9GrowTableD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
