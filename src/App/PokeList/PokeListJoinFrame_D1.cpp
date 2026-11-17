// App::PokeList::PokeListJoinFrame::~PokeListJoinFrame @ 0x002e9f08 (4-byte
// retail span, 0x002e9f08..0x002e9f0c), vtable slot 0x0.
// Empty complete-object destructor: the frame has no members of its own, so it
// tail-branches into ~PokeListBaseFrame.
//
// Image symbol: _ZN3App8PokeList17PokeListJoinFrameD1Ev
//
// Lane: asm-dtor. Writing `~PokeListJoinFrame() {}` in C++ emits the D1 together
// with a D0 the image does not carry in this span, plus
// _ZTV App::PokeList::PokeListJoinFrame, which retail keeps in the raw data tail.
//
// C++ shape: `PokeListJoinFrame::~PokeListJoinFrame() { }`
extern "C"
{
__asm void _ZN3App8PokeList17PokeListJoinFrameD1Ev()
{
    IMPORT _ZN3App8PokeList17PokeListBaseFrameD1Ev
    b _ZN3App8PokeList17PokeListBaseFrameD1Ev
}
}
