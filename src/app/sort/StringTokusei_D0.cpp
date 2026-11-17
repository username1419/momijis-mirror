// app::sort::StringTokusei::~StringTokusei @ 0x002ef5cc (16-byte retail span,
// 0x002ef5cc..0x002ef5dc; vtable slot 0x01, deleting variant).
// The class adds nothing to app::sort::StringBinary that needs releasing, so the
// deleting destructor chains the base teardown (which owns the string buffer and
// restores the base vptr) and then frees the object.
//
// Image symbol: _ZN3app4sort13StringTokuseiD0Ev
//
// C++ equivalent:
//   this->StringBinary::~StringBinary();
//   operator delete(this);
//
// Lane: asm. There is no header for app::sort::StringTokusei (only
// include/app/sort/StringBinary.h for the base), so a C++ definition would have
// to declare the class in this TU, and that destructor would then be its key
// function: armcc would emit the complete-object sibling 0x002ef5dc here and
// store the vptr through a _ZTVN3app4sort13StringTokuseiE reference, neither of
// which appears in retail's 16 bytes.
#include <app/sort/StringBinary.h>

extern "C"
{
__asm void _ZN3app4sort13StringTokuseiD0Ev()
{
    IMPORT _ZN3app4sort12StringBinaryD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app4sort12StringBinaryD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
