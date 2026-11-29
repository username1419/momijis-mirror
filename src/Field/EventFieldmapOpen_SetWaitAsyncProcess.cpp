// vtable slot 0x2c: resets +0x20 and installs the panel vptr + id at +0x18
// C++ equivalent: void Field::EventFieldmapOpen::SetWaitAsyncProcess()

#include <Field/EventFieldmapOpen.h>

extern "C"
{
__asm void _ZN5Field17EventFieldmapOpen19SetWaitAsyncProcessEv()
{
    ldr	r2, [pc, #20]
    mov	r1, #0
    str	r1, [r0, #32]
    ldr	r1, [pc, #12]
    str	r2, [r0, #24]!
    str	r1, [r0, #4]
    bx	lr
    DCD 0x003a2c6c
    DCD 0x003a2c04
}
}
