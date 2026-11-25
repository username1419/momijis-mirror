// vtable slot 0x30: panel setup taking the arguments from the stack (colour, scale, position)
// C++ equivalent: void Field::EventFieldmapClose::SetFadeOut(u8 display, u8 fadeType, float* pColorFrom,
//                                                         float* pColorTo, float duration)

#include <Field/EventFieldmapClose.h>

extern "C"
{
__asm void _ZN5Field18EventFieldmapClose10SetFadeOutEhhPfS1_f()
{
    push	{r4, r5}
    ldr	r5, [pc, #108]
    ldr	ip, [sp, #8]
    vldr	s0, [sp, #12]
    str	r5, [r0, #24]
    ldr	r5, [pc, #96]
    add	r4, r0, #36
    str	r4, [r0, #32]
    str	r5, [r0, #28]
    strb	r2, [r0, #37]
    strb	r1, [r0, #36]
    ldr	r2, [r3]
    str	r2, [r0, #40]
    ldr	r2, [r3, #4]
    str	r2, [r0, #44]
    ldr	r2, [r3, #8]
    str	r2, [r0, #48]
    ldr	r2, [r3, #12]
    str	r2, [r0, #52]
    ldr	r2, [ip]
    str	r2, [r0, #56]
    ldr	r2, [ip, #4]
    str	r2, [r0, #60]
    ldr	r2, [ip, #8]
    str	r2, [r0, #64]
    ldr	r2, [ip, #12]
    str	r2, [r0, #68]
    vstr	s0, [r0, #72]
    pop	{r4, r5}
    bx	lr
    DCD 0x003a2d18
    DCD 0x003a2c40
}
}
