// NetEvent::EggHatching::EggHatchingEvent non-virtual thunk to ~EggHatchingEvent
// (deleting) @ 0x004cd298 (24-byte retail span, 0x004cd298..0x004cd2b0).
//
// Thunk for the second base sub-object at +0x18: rewinds `this` by 24 and tail
// calls operator delete. The class's own deleting destructor is 0x00433b74; the
// thunk to the complete-object destructor follows at 0x004cd2b0.
//
// Image symbol: _ZThn24_N8NetEvent11EggHatching16EggHatchingEventD0Ev
//
// C++ equivalent: NetEvent::EggHatching::EggHatchingEvent::~EggHatchingEvent() { delete this; }  // this -= 24
//
// Lane: the span carries two `mov r0, r0` interworking pad words (0xe1a00000)
// that no source form produces, and the pinned `_ZThn24_` spelling is only
// emitted by a thunk armcc places from the class definition, which has no header
// here and would emit `_ZTV` as the key function.
extern "C"
{
__asm void _ZThn24_N8NetEvent11EggHatching16EggHatchingEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #24
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
