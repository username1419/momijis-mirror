// app::util::GetPaneHelper::~GetPaneHelper @ 0x0030e97c (4-byte retail span,
// 0x0030e97c..0x0030e980).
//
// Deleting destructor: the complete-object destructor is empty, so the body only
// frees the object.
//
// Image symbol: _ZN3app4util13GetPaneHelperD0Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1/D2 group, while
// retail pins the deleting form alone at this address.
//
// C++ equivalent:
//   GetPaneHelper::~GetPaneHelper() {}   // deleting form, then operator delete(this)

extern "C"
{
__asm void _ZN3app4util13GetPaneHelperD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
