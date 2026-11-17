// Field::EventBerryPoint::~EventBerryPoint @ 0x00399efc (16-byte retail span,
// 0x00399efc..0x00399f0c).
//
// Deleting destructor of the berry-tree effect event: releases the object with
// operator delete. Reached from vtable slot 0x4.
//
// Image symbol: _ZN5Field15EventBerryPointD0Ev
//
// Lane: asm. The empty frame (`push {r4, lr}`, `mov r0,r0`, `pop {r4, lr}`)
// around the tail branch to `_ZdlPv` is the interworking barrier retail keeps;
// armcc emits the D0 stub only as part of a C++ destructor definition, which
// also emits D1/D2 and the class's `_ZTV`.

#include <Field/EventBerryPoint.h>

extern "C"
{
// C++ equivalent: Field::EventBerryPoint::~EventBerryPoint() { delete this; }
__asm void _ZN5Field15EventBerryPointD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
