// vtable slot 0x4: deleting destructor: stores its vptr then operator delete
// C++ equivalent: Field::EventMapJumpOtherWorldTime::~EventMapJumpOtherWorldTime() { delete this; }

#include <Field/EventMapJumpOtherWorldTime.h>

extern "C"
{
__asm void _ZN5Field26EventMapJumpOtherWorldTimeD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #24]
    push	{r4, lr}
    str	r1, [r0], #316
    mov r0, r0
    sub	r0, r0, #316
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649e80
}
}
