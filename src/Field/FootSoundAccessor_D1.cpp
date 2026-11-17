// Field::FootSoundAccessor::~FootSoundAccessor @ 0x0039cb84
// (retail span 0x0039cb84..0x0039cb88, 4 bytes).
// Non-deleting destructor: the accessor is a stateless helper, so the body is a
// bare return.
//
// Image symbol: _ZN5Field17FootSoundAccessorD1Ev
//
// Lane: non-deleting destructor (D1). A C++ destructor body emits the D0/D1/D2
// group and only this 4-byte section is placed, so the slot stays written out.

#include <Field/FootSoundAccessor.h>

extern "C"
{
__asm void _ZN5Field17FootSoundAccessorD1Ev()
{
    bx	lr
}
}
