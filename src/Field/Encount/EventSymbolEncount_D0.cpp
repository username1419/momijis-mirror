// Field::Encount::EventSymbolEncount::~EventSymbolEncount @ 0x003a6a14
// (16-byte retail span, 0x003a6a14..0x003a6a24).
//
// Deleting destructor of the symbol-encounter event: releases the object with
// operator delete. Reached from vtable slot 0x4.
//
// Image symbol: _ZN5Field7Encount18EventSymbolEncountD0Ev
//
// Lane: asm. The empty frame exists only so the tail branch to `_ZdlPv` has its
// own stack picture, and the `mov r0,r0` inside it is the interworking barrier
// retail keeps; armcc emits the D0 stub only as part of a C++ destructor
// definition, which also emits D1/D2 and the class's `_ZTV`.

#include <Field/Encount/EventSymbolEncount.h>

extern "C"
{
// C++ equivalent: Field::Encount::EventSymbolEncount::~EventSymbolEncount() { delete this; }
__asm void _ZN5Field7Encount18EventSymbolEncountD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
