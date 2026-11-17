// NetEvent::PhotoView::PhotoViewEvent::~PhotoViewEvent @ 0x0043db88 (retail span
// 0x0043db88..0x0043db98, 16 bytes).
//
// Deleting destructor of the photo-view event (primary vtable slot 0x04). The
// event owns nothing below its base, so the body only returns `this` in r0 and
// tail-calls operator delete; the base GameSys::GameEvent teardown is not part
// of this span.
//
// Image symbol: _ZN8NetEvent9PhotoView14PhotoViewEventD0Ev
//
// Lane: asm. Destructor lane: the body is the `mov r0, r0` register barrier,
// then `pop {r4, lr}; b _ZdlPv`, and a C++ destructor definition would also
// emit the class's _ZTV, which retail keeps in the raw data tail.
//
// C++ equivalent:
//   PhotoViewEvent::~PhotoViewEvent()
//   {
//       // nothing of its own to release; operator delete follows
//   }

extern "C"
{
__asm void _ZN8NetEvent9PhotoView14PhotoViewEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
