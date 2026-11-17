// Savedata::Fashion::~Fashion (deleting) @ 0x004593c4 (4-byte retail span,
// 0x004593c4..0x004593c8).
// Slot +0x04: the class adds no member that needs destroying, so the deleting
// destructor is a tail branch to `operator delete`.
//
// Image symbol: _ZN8Savedata7FashionD0Ev
//
// Embedded asm: a C++ destructor definition emits the complete destructor D1 next
// to D0 and references _ZTV<Fashion>, which has no scatter region; only the
// four-byte tail branch belongs to this pin. The C++ shape is above the
// signature.
extern "C"
{
// C++ shape: empty destructor body, then `operator delete(this)`.
__asm void _ZN8Savedata7FashionD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
