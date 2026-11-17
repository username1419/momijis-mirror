// app::tool::InfoWindowBookTypeLocalListener deleting destructor @ 0x0030819c
// (4-byte retail span, 0x0030819c..0x003081a0).
//
// Nothing to release: the body is a `b _ZdlPv` tail call.
//
// Image symbol: _ZN3app4tool31InfoWindowBookTypeLocalListenerD0Ev
//
// Lane: asm. Deleting destructor: a C++ destructor definition emits the D0/D1/D2
// group and calls the deletion operator instead of this single tail branch.
//
// C++ equivalent:
//   app::tool::InfoWindowBookTypeLocalListener::~InfoWindowBookTypeLocalListener() { }
//   // deleting form: operator delete(this)

extern "C"
{
__asm void _ZN3app4tool31InfoWindowBookTypeLocalListenerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
