// NetEvent::EggHatching::EggHatchingEvent::~EggHatchingEvent (non-virtual thunk to
// the complete destructor) @ 0x004cd2b0 (retail span 0x004cd2b0..0x004cd2c4, 20 bytes).
// The egg-hatching event has a second base sub-object at +0x18, whose vtable slot +0x0
// points here: the thunk walks `this` back to the primary object and then runs the
// (empty) GameSys::GameEvent destructor.
//
// Image symbol: _ZThn24_N8NetEvent11EggHatching16EggHatchingEventD1Ev
//
// Lane: assembly. The body is a compiler-generated non-virtual thunk: the `this -= 24`
// adjustment exists only in the vtable, and C++ writes it from the class declaration,
// not from source. Retail also carries a `mov r0, r0` interworking nop between the
// frame push and pop, which no source form emits either.

extern "C"
{
__asm void _ZThn24_N8NetEvent11EggHatching16EggHatchingEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #24
    b _ZN7GameSys9GameEventD1Ev
}
}
