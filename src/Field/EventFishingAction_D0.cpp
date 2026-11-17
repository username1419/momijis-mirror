// Field::EventFishingAction deleting destructor @ 0x0039e05c
// (retail span 0x0039e05c..0x0039e078, 28 bytes, ending in a literal pool), vtable slot 0x4.
// Stores the class vptr literal and frees the object through `_ZdlPv`.
//
// Image symbol: _ZN5Field18EventFishingActionD0Ev
//
// Embedded asm: the vptr is a fixed literal-pool word (0x00649ff0) with no relocatable `_ZTV`, and
// the body keeps the `mov r0, r0` barrier in front of the `_ZdlPv` tail branch.

#include <Field/EventFishingAction.h>

extern "C"
{
// C++ shape: Field::EventFishingAction::~EventFishingAction() { operator delete(this); }
__asm void _ZN5Field18EventFishingActionD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649ff0
}
}
