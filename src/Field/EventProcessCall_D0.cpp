// Field::EventProcessCall vtable slot 0x4: operator delete.
// C++ equivalent: Field::EventProcessCall::~EventProcessCall() { delete this; }

#include <Field/EventProcessCall.h>

extern "C"
{
__asm void _ZN5Field16EventProcessCallD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
