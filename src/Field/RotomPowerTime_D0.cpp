// Field::RotomPower::RotomPowerTime::~RotomPowerTime @ 0x0037da9c (4-byte
// retail span, 0x0037da9c..0x0037daa0), deleting variant, vtable slot 0x4.
// RotomPowerTime owns no resource, so its deleting destructor is the operator
// delete tail branch alone; the complete variant is the bare return at
// 0x0037daa0.
//
// Image symbol: _ZN5Field10RotomPower14RotomPowerTimeD0Ev
//
// C++ equivalent: `RotomPowerTime::~RotomPowerTime() { delete this; }`.
//
// Lane: asm-dtor. A C++ definition of the virtual destructor is the class's key
// function, so armcc would also place the complete variant in this TU and store
// the vptr through a _ZTVN5Field10RotomPower14RotomPowerTimeE reference; retail
// keeps that table at 0x00649ba4 in the raw data tail and _ZTV has no scatter
// region.
#include <Field/RotomPower.h>

extern "C"
{
__asm void _ZN5Field10RotomPower14RotomPowerTimeD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
