// NetEvent::FatalError::FatalErrorEvent deleting destructor @ 0x0043297c (retail
// span 0x0043297c..0x0043298c, 16 bytes).
// The event's base destructor is empty, so the body is only operator delete: the
// `mov r0, r0` in the middle is the slot the inlined base teardown left behind.
// Runs through vtable slot +0x04 when the fatal-error event is released.
//
// Image symbol: _ZN8NetEvent10FatalError15FatalErrorEventD0Ev
//
// Lane: asm, destructor pair. The `mov r0, r0` barrier is an interworking no-op
// armcc emits for the empty base destructor, and no C++ body reproduces it. On
// top of that, one C++ destructor definition emits the D0/D1 pair and a
// relocatable _ZTV, while retail pins D0 alone.
//
// C++ equivalent:
//   ~FatalErrorEvent() { delete this; }
extern "C"
{
__asm void _ZN8NetEvent10FatalError15FatalErrorEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
