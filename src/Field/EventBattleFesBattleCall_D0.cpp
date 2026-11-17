// Field::EventBattleFesBattleCall::~EventBattleFesBattleCall @ 0x003a20c0
// (retail span 0x003a20c0..0x003a20dc, 28 bytes).
// Deleting destructor: restores the class vptr and frees the event object. Runs
// from the event manager once the event has finished.
//
// Image symbol: _ZN5Field24EventBattleFesBattleCallD0Ev
//
// Lane: deleting destructor (D0). One `~EventBattleFesBattleCall()` body also
// emits the D1/D2 sections, which have no scatter region, so the single slot
// cannot be written as C++. The body additionally stores its vptr as the fixed
// literal 0x0064a094, which C++ can only reach as `_ZTV`
// (notes/asm_to_cpp.md, "what blocks the rest"), and carries the interworking
// `mov r0, r0` barrier after the store.

#include <Field/EventBattleFesBattleCall.h>

extern "C"
{
__asm void _ZN5Field24EventBattleFesBattleCallD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x0064a094
}
}
