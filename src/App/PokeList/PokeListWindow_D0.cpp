// App::PokeList::PokeListWindow::~PokeListWindow @ 0x002e77f8 (4-byte retail
// span, 0x002e77f8..0x002e77fc).
//
// Deleting destructor: branches straight to operator delete. The window owns
// nothing that the destructor has to release.
//
// Image symbol: _ZN3App8PokeList14PokeListWindowD0Ev
//
// Lane: asm. The `D0` group pin: a C++ destructor definition also emits `D1`
// and `D2`, and the destructor is the class key function, whose vtable retail
// keeps in the raw data tail.
//
// C++ equivalent:
//   PokeListWindow::~PokeListWindow() {}   // deleting variant, then operator delete(this)

#include <App/PokeList/PokeListWindow.h>

extern "C"
{
__asm void _ZN3App8PokeList14PokeListWindowD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
