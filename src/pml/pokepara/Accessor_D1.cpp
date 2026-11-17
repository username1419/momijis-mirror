// pml::pokepara::Accessor::~Accessor @ 0x00323294 (4-byte retail span,
// 0x00323294..0x00323298).
//
// Complete-object destructor of the accessor helper, empty: the class holds no
// state and the slot is a bare return. Slot +0x0 of the vtable at 0x00647368.
//
// Image symbol: _ZN3pml8pokepara8AccessorD1Ev
//
// Lane: asm. This is the class key function (the only virtual declared in
// pml::pokepara::Accessor), so a C++ definition also emits
// _ZTVN3pml8pokepara8AccessorE; retail keeps that table in the raw data tail, and
// the probe build rejected it on exactly that warning.

#include <pml/pokepara/Accessor.h>

// C++ equivalent:
//   pml::pokepara::Accessor::~Accessor()
//   {
//   }

extern "C"
{
__asm void _ZN3pml8pokepara8AccessorD1Ev()
{
    bx lr
}
}
