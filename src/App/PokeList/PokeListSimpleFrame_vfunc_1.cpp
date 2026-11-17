// App::PokeList::PokeListSimpleFrame::~PokeListSimpleFrame @ 0x002eb248 (16-byte
// retail span, 0x002eb248..0x002eb258).
//
// Deleting destructor of an empty class body: the frame around the `mov r0, r0`
// barrier is the base destructor's, and the body tail-calls operator delete.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrameD0Ev
//
// Lane: asm. The `D0` group pin plus the `mov r0, r0` interworking barrier inside
// an otherwise empty `{r4, lr}` frame.
//
// C++ equivalent:
//   PokeListSimpleFrame::~PokeListSimpleFrame() {}   // deleting variant

extern "C"
{
__asm void _ZN3App8PokeList19PokeListSimpleFrameD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
