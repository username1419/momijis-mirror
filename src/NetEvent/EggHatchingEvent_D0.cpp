// NetEvent::EggHatching::EggHatchingEvent deleting destructor @ 0x00433b74 (retail
// span 0x00433b74..0x00433b90, 28 bytes), vtable slot 0x4.
// No member teardown: the body is an add of 0x18 to `this` and the matching subtract
// around a barrier, then operator delete on the object.
//
// Image symbol: _ZN8NetEvent11EggHatching16EggHatchingEventD0Ev
//
// Embedded asm: the add/subtract pair on r0 is a barrier retail keeps between the
// frame setup and the fixed `b _ZdlPv` tail call, which no C++ destructor body
// produces.
//
// C++ shape: ~EggHatchingEvent() { }   // deleting form

extern "C"
{
__asm void _ZN8NetEvent11EggHatching16EggHatchingEventD0Ev()
{
    IMPORT _ZdlPv
    add r0, r0, #24
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #24
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
