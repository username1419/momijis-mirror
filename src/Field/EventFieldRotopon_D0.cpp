// vtable slot 0x4: deleting destructor: operator delete
// C++ equivalent: Field::EventFieldRotopon::~EventFieldRotopon() { delete this; }

#include <Field/EventFieldRotopon.h>

extern "C"
{
__asm void _ZN5Field17EventFieldRotoponD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
