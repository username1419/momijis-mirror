// applib::frame::Manager::~Manager @ 0x004003ec (4-byte retail span,
// 0x004003ec..0x004003f0).
//
// Deleting destructor, vtable slot +0x04. The complete-object destructor is
// empty, so the body only frees the object.
//
// Image symbol: _ZN6applib5frame7ManagerD0Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1/D2 group, while
// retail pins the deleting form alone at this address.
#include <applib/frame/Manager.h>

// C++ equivalent:
//   Manager::~Manager() {}   // deleting form, then operator delete(this)

extern "C"
{
__asm void _ZN6applib5frame7ManagerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
