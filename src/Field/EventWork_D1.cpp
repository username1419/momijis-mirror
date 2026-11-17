// Field::EventWork::~EventWork @ 0x003a9254 (retail span 0x003a9254..0x003a9258, 4 bytes),
// vtable slot 0x0.
// Complete-object destructor: the 0xe00-byte work payload is inline in the object, so the body is a
// bare return.
//
// Image symbol: _ZN5Field9EventWorkD1Ev
//
// Embedded asm: the body is `bx lr`, and defining this destructor in C++ would emit the class's
// `_ZTV`, which retail keeps in the raw data tail.

#include <Field/EventWork.h>

extern "C"
{
// C++: Field::EventWork::~EventWork() { }
__asm void _ZN5Field9EventWorkD1Ev()
{
    bx lr
}
}
