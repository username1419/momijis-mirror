// App::PokeList::PokeListBaseDraw::~PokeListBaseDraw @ 0x002e86cc (4-byte retail
// span, 0x002e86cc..0x002e86d0).
// Vtable slot 0x14, the complete-object destructor. The class declares no members,
// so the vptr store is dropped and the app::ui::UIView teardown is entered with a
// tail branch.
//
// Image symbol: _ZN3App8PokeList16PokeListBaseDrawD1Ev
//
// Lane: asm, destructor. One C++ `~PokeListBaseDraw()` definition emits the D1 and
// D0 pair plus a `_ZTV` reference, while retail pins D1 here alone and keeps D0
// in its own TU (`notes/asm_to_cpp.md`).
//
// C++ equivalent: App::PokeList::PokeListBaseDraw::~PokeListBaseDraw() {}   // base teardown only
#include <nn/types.h>

extern "C"
{
__asm void _ZN3App8PokeList16PokeListBaseDrawD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    b _ZN3app2ui6UIViewD1Ev
}
}
