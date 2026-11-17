// Field::EventBattleInstBattleCall::~EventBattleInstBattleCall @ 0x003a2b94
// (28-byte retail span, 0x003a2b94..0x003a2bb0).
//
// Deleting destructor: stores the class vptr 0x0064a0dc and then releases the
// object with operator delete. Reached from vtable slot 0x4.
//
// Image symbol: _ZN5Field25EventBattleInstBattleCallD0Ev
//
// Lane: asm. The body stores a fixed vptr literal and keeps a `mov r0,r0`
// interworking barrier in the frame; a C++ destructor would reference
// `_ZTV<EventBattleInstBattleCall>` and, as the class's key function, emit it.

#include <Field/EventBattleInstBattleCall.h>

extern "C"
{
// C++ equivalent: Field::EventBattleInstBattleCall::~EventBattleInstBattleCall() { delete this; }
__asm void _ZN5Field25EventBattleInstBattleCallD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x0064a0dc
}
}
