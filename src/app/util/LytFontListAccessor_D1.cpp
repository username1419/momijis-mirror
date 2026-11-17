// app::util::LytFontListAccessor complete-object destructor @ 0x00313cb0 (retail span
// 0x00313cb0..0x00313cb4, 4 bytes; vtable slot 0).
// Empty destructor: the body is a bare return, so no member is released and no base destructor
// runs.
//
// Image symbol: _ZN3app4util19LytFontListAccessorD1Ev
//
// Embedded asm: the class vtable in the data tail pins this address, so the empty destructor stays
// an out-of-line 4-byte body.

extern "C"
{
// C++: app::util::LytFontListAccessor::~LytFontListAccessor() { }
__asm void _ZN3app4util19LytFontListAccessorD1Ev()
{
    bx lr
}
}
