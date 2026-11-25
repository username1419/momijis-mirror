// vtable slot 0x2c: clears +0x1c and installs the panel vptr at +0x18
// C++ equivalent: void Field::EventFieldmapClose::SetFadeOutDisplay4NoWait()

#include <Field/EventFieldmapClose.h>

extern "C"
{
__asm void _ZN5Field18EventFieldmapClose24SetFadeOutDisplay4NoWaitEv()
{
    ldr	r2, [pc, #16]
    mov	r1, #0
    str	r1, [r0, #28]
    str	r2, [r0, #24]
    str	r1, [r0, #32]
    bx	lr
    DCD 0x003a2f50
}
}
