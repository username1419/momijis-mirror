// Field::ZoneDataAccessor::~ZoneDataAccessor @ 0x0039b45c
// (retail span 0x0039b45c..0x0039b460, 4 bytes).
// Non-deleting destructor: the accessor owns nothing, so the body is a bare
// return.
//
// Image symbol: _ZN5Field16ZoneDataAccessorD1Ev
//
// Lane: non-deleting destructor (D1). A C++ destructor body emits the D0/D1/D2
// group and only this 4-byte section is placed, so the slot stays written out.

#include <Field/ZoneDataAccessor.h>

extern "C"
{
__asm void _ZN5Field16ZoneDataAccessorD1Ev()
{
    bx	lr
}
}
