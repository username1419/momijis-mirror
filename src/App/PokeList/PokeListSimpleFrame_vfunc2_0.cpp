// App::PokeList::PokeListSimpleFrame::Thunk_Thunk_vfunc_12 (non-virtual thunk) @ 0x004ccc20
// (retail span 0x004ccc20..0x004ccc34, 20 bytes).
// The PokeListDrawListener sub-object at +0x18 of the simple frame forwards its
// first slot to the frame's Thunk_vfunc_12: it turns the layout work's enable byte on
// and moves the frame to state 1.
//
// Image symbol: _ZThn24_N3App8PokeList19PokeListSimpleFrame14Thunk_Thunk_vfunc_12Ev
//
// Lane: this is a compiler-generated non-virtual thunk (this+0x18) whose body is
// the whole handler rather than a branch into it, so the entry point cannot be a
// C++ definition: defining `PokeListSimpleFrame::Thunk_vfunc_12` emits the `_ZN...`
// spelling and no adjustor, and C++ has no syntax for the thunk itself.
extern "C"
{
__asm void _ZThn24_N3App8PokeList19PokeListSimpleFrame14Thunk_Thunk_vfunc_12Ev()
{
    ldr r2, [r0, #24]
    mov r1, #1
    strb r1, [r2, #228]
    str r1, [r0, #-20]
    bx lr
}
}
