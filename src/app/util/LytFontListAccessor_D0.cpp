// app::util::LytFontListAccessor::~LytFontListAccessor (deleting) @ 0x00313cac
// (4-byte retail span, 0x00313cac..0x00313cb0).
//
// Deleting destructor: the class owns nothing the compiler can see, so the whole
// body is the tail call into operator delete(this). The complete-object
// destructor sits in the next span, 0x00313cb0.
//
// Image symbol: _ZN3app4util19LytFontListAccessorD0Ev
//
// C++ equivalent: an empty ~LytFontListAccessor() plus operator delete(this).
//
// Lane: no header in the tree declares the class (include/app/util/
// AppLytAccessor.h does not mention it), so a C++ destructor definition is its
// key function, emits `_ZTVN3app4util19LytFontListAccessorE` with no scatter
// region, and places the D1 body in this TU; retail keeps D0 and D1 in separate
// spans.
extern "C"
{
__asm void _ZN3app4util19LytFontListAccessorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
