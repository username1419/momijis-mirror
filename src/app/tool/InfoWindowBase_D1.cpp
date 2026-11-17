// app::tool::InfoWindowBase::~InfoWindowBase @ 0x002f5d78 (retail span
// 0x002f5d78..0x002f5d7c, 4 bytes), complete-object destructor, vtable slot 0x14. The class
// adds no members of its own, so the body is one branch into app::ui::UIView's complete
// destructor.
//
// Image symbol: _ZN3app4tool14InfoWindowBaseD1Ev
//
// Embedded asm: the whole body is that `b` tail call; a C++ destructor emits the vptr store and
// the base call in a frame, which this 4-byte span does not contain.

extern "C"
{
// C++: app::tool::InfoWindowBase::~InfoWindowBase() { }   // base destructor only
__asm void _ZN3app4tool14InfoWindowBaseD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    b _ZN3app2ui6UIViewD1Ev
}
}
