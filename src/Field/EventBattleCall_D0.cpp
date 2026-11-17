// Field::EventBattleCall::~EventBattleCall (deleting form) @ 0x003998f0 (retail span 0x003998f0..0x0039990c,
// 28 bytes, plus the 4-byte literal pool at 0x00399908).
//
// Deleting destructor: replaces the vptr with 0x00649dcc and branches to _ZdlPv. It does not call the complete
// destructor at 0x0039990c, so this entry point performs no member teardown of its own; the `mov r0, r0` between
// the vptr store and the popped frame is the scheduling barrier retail kept there.
//
// Image symbol: _ZN5Field15EventBattleCallD0Ev
//
// Lane: asm. Key function plus the fixed vptr literal 0x00649dcc, so a C++ definition would emit
// `_ZTV15EventBattleCall` while retail keeps the table in its raw data tail. The `mov r0, r0` barrier between the
// store and the tail branch is also not something a destructor definition produces.
//
// C++ equivalent:
//   ~EventBattleCall() {} // stores vptr 0x00649dcc, then _ZdlPv(this)

#include <Field/EventBattleCall.h>

extern "C"
{
__asm void _ZN5Field15EventBattleCallD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649dcc
}
}
