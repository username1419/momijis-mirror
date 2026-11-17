// app::event::GameOverAppEvent deleting destructor @ 0x0031a41c (16-byte retail
// span, 0x0031a41c..0x0031a42c).
//
// Primary vtable slot 1. The frame saves and restores {r4, lr} around the
// interworking barrier and then branches to operator delete; nothing of the
// object is touched.
//
// Image symbol: _ZN3app5event16GameOverAppEventD0Ev
//
// Lane: asm. The destructor is the class's key function, so a C++ definition
// emits _ZTV3app5event16GameOverAppEventE for a table retail keeps in the raw
// data tail, and the D0/D1 pair is pinned in two separate TUs. The body also
// carries the `mov r0, r0` interworking barrier inside an otherwise empty
// {r4, lr} frame, which no destructor body produces.
//
// C++ equivalent:
//   GameOverAppEvent::~GameOverAppEvent()
//   {
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN3app5event16GameOverAppEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
