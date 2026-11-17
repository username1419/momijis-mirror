// App::PokeList::PokeListJoinFrame::~PokeListJoinFrame (deleting) @ 0x002e9ef8 (retail span
// 0x002e9ef8..0x002e9f08, 16 bytes), vtable slot 0x4.
// No member needs tearing down, so the deleting form only frees the object through _ZdlPv.
//
// Image symbol: _ZN3App8PokeList17PokeListJoinFrameD0Ev
//
// Embedded asm: the whole body is the fixed `b _ZdlPv` tail call of an empty deleting destructor,
// with no code of its own for a C++ body to produce.
//
// C++ shape: App::PokeList::PokeListJoinFrame::~PokeListJoinFrame() { }   // deleting form

extern "C"
{
__asm void _ZN3App8PokeList17PokeListJoinFrameD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
