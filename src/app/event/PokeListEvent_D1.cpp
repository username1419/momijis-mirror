// app::event::PokeListEvent::~PokeListEvent @ 0x0031a2b0 (retail span
// 0x0031a2b0..0x0031a2f0, 64 bytes, the last 4 the vptr pool literal), complete-object
// destructor, vtable slot 0x0. Stores the fixed vptr 0x0064719c and then runs six member
// destructors down the object from +0x148 to +0x30 through func_002e7c40, each address formed
// by subtracting the member stride from the previous result, and finally tail-calls
// GameSys::GameEvent's complete destructor.
//
// Image symbol: _ZN3app5event13PokeListEventD1Ev
//
// Embedded asm: the vptr is a fixed literal with no relocatable `_ZTV`, and each member
// address is derived from the previous call's result instead of being named, which the C++
// form re-emits as six absolute offsets.

extern "C"
{
// C++ shape: store the vptr, then the six member destructors from +0x148 down to +0x30, then
//            GameSys::GameEvent::~GameEvent().
__asm void _ZN3app5event13PokeListEventD1Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #52]
    push {r4, lr}
    str r1, [r0], #328
    bl func_002e7c40
    sub r0, r0, #120
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    pop {r4, lr}
    sub r0, r0, #88
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064719c
}
}
