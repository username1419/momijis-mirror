// NetEvent::JoinFestaAttractionRetireEvent::vfunc_3 @ 0x0048d2e8 (retail span
// 0x0048d2e8..0x0048d304, 28 bytes).
// Asks the Festival Plaza attraction manager to retire the running attraction by
// setting its retire-request byte; the manager notices it on its next update.
//
// Image symbol: _ZN8NetEvent30JoinFestaAttractionRetireEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly. armcc moves the frame teardown ahead of the body. The C++ form
// (`GetInstance()->bUnk31 = 1;`) compiles to 20 bytes: push, call, the store, then
// `pop {r4, lr}` and `bx lr`. Retail pops the frame straight after the call, carries
// the manager in r0 across a `mov r0, r0` interworking nop, and only then stores and
// returns, which no source order of this one store reproduces.

#include <NetEvent/JoinFestaAttractionRetireEvent.h>

extern "C"
{
__asm void _ZN8NetEvent30JoinFestaAttractionRetireEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    push {r4, lr}
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    pop {r4, lr}
    mov r0, r0
    mov r1, #1
    strb r1, [r0, #49]
    bx lr
}
}
