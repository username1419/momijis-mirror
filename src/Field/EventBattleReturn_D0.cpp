// Field::EventBattleReturn::~EventBattleReturn @ 0x0039c0f0
// (retail span 0x0039c0f0..0x0039c100, 16 bytes).
// Deleting destructor: the class adds nothing to GameSys::GameEvent, so the body
// only frees the object.
//
// Image symbol: _ZN5Field17EventBattleReturnD0Ev
//
// Lane: deleting destructor (D0). A C++ `~EventBattleReturn()` also emits the
// D1/D2 sections, which have no scatter region. The body keeps the interworking
// `mov r0, r0` barrier between the saved frame and the tail call to operator
// delete, a shape no source form produces.

#include <Field/EventBattleReturn.h>

extern "C"
{
__asm void _ZN5Field17EventBattleReturnD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
