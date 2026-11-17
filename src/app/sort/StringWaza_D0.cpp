// app::sort::StringWaza::~StringWaza @ 0x002ef12c (retail span 0x002ef12c..0x002ef13c, 16
// bytes), deleting destructor, vtable slot 0x1. Runs the app::sort::StringBinary complete
// destructor and frees the object through _ZdlPv.
//
// Image symbol: _ZN3app4sort10StringWazaD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call after the base destructor,
// which armcc will not lay out from a C++ destructor body.

extern "C"
{
// C++: app::sort::StringWaza::~StringWaza() { }   // deleting form, base then operator delete
__asm void _ZN3app4sort10StringWazaD0Ev()
{
    IMPORT _ZN3app4sort12StringBinaryD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app4sort12StringBinaryD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
