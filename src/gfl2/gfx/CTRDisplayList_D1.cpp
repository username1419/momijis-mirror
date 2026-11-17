// gfl2::gfx::ctr::CTRDisplayList::~CTRDisplayList (complete) @ 0x00350690
// (4-byte retail span, 0x00350690..0x00350694, `bx lr`). The object owns
// nothing past GLMemory's allocator reference, so the complete-object
// destructor has no work: the vptr and allocator teardown belong to the base
// destructor the caller already ran.
//
// Image symbol: _ZN4gfl23gfx3ctr14CTRDisplayListD1Ev
//
// Lane: asm. armcc emits a declared destructor as the D1/D0 group, and retail
// pins the two halves as separate spans (this one and 0x00350694). The class
// also declares no virtual of its own (include/gfl2/gfx/ctr/initgm53.h), so
// declaring the destructor makes it the key function and emits
// _ZTV<CTRDisplayList>, which retail keeps in the raw data tail.
//
// C++ equivalent:
//   CTRDisplayList::~CTRDisplayList()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRDisplayListD1Ev()
{
    bx lr
}
}
