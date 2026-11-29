// App::Tool::NewPaneListPartsBase::GetRowAlpha @ 0x002d65d4 (retail span 0x002d65d4..0x002d65dc,
// 8 bytes), vtable slot 0x48.
// Returns 0xff, the base class's "no answer" value. It is the only non-pure virtual of the abstract
// base, so every derived class overrides it and this body only runs through the base table.
//
// Image symbol: _ZN3App4Tool20NewPaneListPartsBase11GetRowAlphaEi
//
// Embedded asm: one non-pure virtual means a C++ body here would come with the class's `_ZTV`, which
// retail keeps in the raw data tail; the body itself is `mov r0, #255` and `bx lr`.

extern "C"
{
// C++: u32 App::Tool::NewPaneListPartsBase::GetRowAlpha() { return 0xff; }
__asm void _ZN3App4Tool20NewPaneListPartsBase11GetRowAlphaEi()
{
    mov r0, #255
    bx lr
}
}
