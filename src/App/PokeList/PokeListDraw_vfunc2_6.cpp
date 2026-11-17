// App::PokeList::PokeListDraw::vfunc2_6 @ 0x002e4848 (8-byte retail span,
// 0x002e4848..0x002e4850).
// Secondary vtable slot 0x18: this-adjusting thunk. It subtracts the 0x80
// secondary-object offset from r0 and falls through into vfunc_31 at 0x002e4850
// (the next function in retail), so the pad is part of the thunk.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw8vfunc2_6Ev
//
// Embedded asm: the body is the adjustor's own `sub r0, r0, #128` plus a
// `mov r0, r0` interworking pad; a C++ definition would have to be a `_ZThn128`
// thunk, which the pin does not name.
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw8vfunc2_6Ev()
{
    sub r0, r0, #128
    mov r0, r0
}
}
