// Field::EventGameStart::EventContinueBase::~EventContinueBase @ 0x003969a8
// (retail span 0x003969a8..0x003969c8, 32 bytes, ending in a literal pool), vtable slot 0x0.
// Complete-object destructor: stores the class vptr literal and tail-calls
// GameSys::GameEvent::~GameEvent.
//
// Image symbol: _ZN5Field14EventGameStart17EventContinueBaseD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x00649d5c written post-indexed
// (`str r1, [r0], #68`), and the tail call has to undo that advance with `sub r0, r0, #68` first.

#include <Field/EventGameStart.h>

extern "C"
{
// C++: Field::EventGameStart::EventContinueBase::~EventContinueBase() { }
__asm void _ZN5Field14EventGameStart17EventContinueBaseD1Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZNK7GameSys11GameManager18GetUiDeviceManagerEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_00395014
    IMPORT _ZN5Field8LocationC1Ev
    IMPORT func_00402ccc
    IMPORT func_00402e30
    IMPORT func_0040702c
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #20]
    push	{r4, lr}
    str	r1, [r0], #68
    mov r0, r0
    pop	{r4, lr}
    sub	r0, r0, #68
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00649d5c
}
}
