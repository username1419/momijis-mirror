// App::PokeList::PokeListBaseFrame::~PokeListBaseFrame @ 0x002e9ca8 (retail span
// 0x002e9ca8..0x002e9cac, 4 bytes), vtable slot 0x0.
// Empty complete-object destructor: the frame owns nothing that needs tearing down.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrameD1Ev
//
// Embedded asm: the whole body is `bx lr`, and defining this destructor in C++ would emit
// _ZTV App::PokeList::PokeListBaseFrame, which retail keeps in the raw data tail.
//
// C++ shape: App::PokeList::PokeListBaseFrame::~PokeListBaseFrame() { }

extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrameD1Ev()
{
    bx lr
}
}
