// App::PokeList::PokeListWazaSodateyaDraw::vfunc_28 @ 0x002ebcf0 (retail span
// 0x002ebcf0..0x002ebcf8, 8 bytes), app::ui::UIInputListener slot 2 (non-virtual thunk).
// The thunk only moves `this` back by 0x80 and falls through into the real vfunc_28 at 0x002ebcf8,
// which the following TU carries.
//
// Image symbol: _ZThn128_N3App8PokeList24PokeListWazaSodateyaDraw19OnCursorPaneChangedEi
//
// Embedded asm: pointer adjustor thunk; the body is the `sub r0, r0, #128` fixup and a fall-through
// into the neighbour, a shape no C++ member function has.
//
// C++ shape: vfunc_28() entered with `this` adjusted by -0x80.

extern "C"
{
__asm void _ZThn128_N3App8PokeList24PokeListWazaSodateyaDraw19OnCursorPaneChangedEi()
{
    sub r0, r0, #128
    mov r0, r0
}
}
