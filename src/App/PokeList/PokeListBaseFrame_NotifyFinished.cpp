// App::PokeList::PokeListBaseFrame::NotifyFinished @ 0x002eb264 (retail span
// 0x002eb264..0x002eb268, 4 bytes, no literal pool).
//
// Empty override: vtable slot 0x48, which the sibling vfunc_15 and vfunc_16 TUs
// identify as PokeListDrawListener slot 6. The frame has nothing to do when that
// callback fires.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame14NotifyFinishedEv
//
// Lane: asm. The body is the single `bx lr` return, and PokeListBaseFrame.h
// stops at primary slot +0x44, so the slot has no declaration to attach an empty
// body to without adding a virtual that would move the modelled tables.
//
// C++ equivalent:
//   void PokeListBaseFrame::NotifyFinished() {}   // slot 0x48, listener slot 6
extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrame14NotifyFinishedEv()
{
    bx lr
}
}
