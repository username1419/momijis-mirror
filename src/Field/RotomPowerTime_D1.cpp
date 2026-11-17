// Field::RotomPower::RotomPowerTime::~RotomPowerTime @ 0x0037daa0 (retail span
// 0x0037daa0..0x0037daa4, 4 bytes).
// Complete-object destructor with nothing to tear down and no vptr to publish, so the
// whole body is the return instruction.
//
// Image symbol: _ZN5Field10RotomPower14RotomPowerTimeD1Ev
//
// Embedded asm: the C++ destructor body compiles to no instructions at all, so the 4-byte
// span is carried as a plain return.

#include <Field/RotomPower.h>

extern "C"
{
// C++: RotomPowerTime::~RotomPowerTime() { }
__asm void _ZN5Field10RotomPower14RotomPowerTimeD1Ev()
{
    bx lr
}
}
