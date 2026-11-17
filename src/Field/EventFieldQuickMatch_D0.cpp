// Field::EventFieldQuickMatch deleting destructor @ 0x003a1358 (28-byte retail
// span, 0x003a1358..0x003a1374; the pool word holds the vptr).
// Vtable slot 1: stores the class's vptr, then hands the object to operator
// delete. Retail's vptr literal is 0x0064a070 (the data-tail vtable group of
// Field::EventFieldQuickMatch).
//
// Image symbol: _ZN5Field20EventFieldQuickMatchD0Ev
//
// Lane: asm. The vptr store is a fixed literal; the C++ spelling references
// `_ZTVN5Field20EventFieldQuickMatchE` instead, which the link has no region for,
// and the body also carries a `mov r0, r0` pad no source form emits.
#include <Field/EventFieldQuickMatch.h>

extern "C"
{
__asm void _ZN5Field20EventFieldQuickMatchD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x0064a070
}
}
