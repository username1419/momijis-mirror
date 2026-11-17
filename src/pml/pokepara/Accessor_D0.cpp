// pml::pokepara::Accessor::~Accessor @ 0x00323290 (retail span
// 0x00323290..0x00323294, 4 bytes).
//
// Deleting destructor with an empty teardown: the accessor owns nothing of its
// own, so the whole function is a tail call to operator delete (0x00301810).
//
// Image symbol: _ZN3pml8pokepara8AccessorD0Ev
//
// Lane: asm. One `~Accessor()` definition makes armcc emit the D0, D1 and D2
// destructors as a group while retail keeps each in its own scatter slot, and
// only the deleting one is pinned here (notes/asm_to_cpp.md, "The key-function
// rule").
#include <pml/pokepara/Accessor.h>

extern "C"
{
__asm void _ZN3pml8pokepara8AccessorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
