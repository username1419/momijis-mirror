// App::PokeList::PokeListWindow::~PokeListWindow @ 0x002e77fc (4-byte retail span,
// 0x002e77fc..0x002e7800).
// Complete-object destructor at vtable slot 0x4: the class has no members and no
// base with a destructor, so retail emits a bare return.
//
// Image symbol: _ZN3App8PokeList14PokeListWindowD1Ev
//
// Lane: assembly. `~PokeListWindow() {}` is a _ZTV<PokeListWindow> reference and
// armcc stamps the class vptr in the D1 it emits, then adds the D0/D2 aliases;
// only this 4-byte `bx lr` has a scatter region.
#include <App/PokeList/PokeListWindow.h>

// C++: an empty destructor body.
extern "C"
{
__asm void _ZN3App8PokeList14PokeListWindowD1Ev()
{
    bx lr
}
}
