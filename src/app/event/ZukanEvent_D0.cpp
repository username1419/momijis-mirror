// app::event::ZukanEvent::~ZukanEvent (deleting) @ 0x00319bf0 (16-byte retail
// span, 0x00319bf0..0x00319c00).
// Deleting destructor (vtable slot 0x04). The complete destructor is the empty
// base one (inherited from GameSys::GameEvent), so the only work is handing
// `this` to operator delete.
//
// Image symbol: _ZN3app5event10ZukanEventD0Ev
//
// Lane: asm. A C++ destructor is the class's key function here (see
// include/app/event/ZukanEvent.h, where `virtual ~ZukanEvent()` is the first
// declared virtual), so it would emit `_ZTV<Class>`, which the raw data tail
// owns. The span also carries an interworking pad (`mov r0,r0`) between the frame
// push and pop; `delete this` alone is 12 bytes, three short of the span.
//
// C++ equivalent:
//   app::event::ZukanEvent::~ZukanEvent() { delete this; }
extern "C"
{
__asm void _ZN3app5event10ZukanEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
