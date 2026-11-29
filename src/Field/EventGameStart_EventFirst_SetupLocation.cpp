// Field::EventGameStart::EventFirst vtable slot 0x20: fills the sub-object at +0x1c..+0x3c: flags +0x1c/+0x1e, the zone id from the
// ZoneDataLoader and seven float constants, then calls 0x004b99f8 with a stack
// ZoneDataAccessor.
// C++ equivalent: void Field::EventGameStart::EventFirst::SetupLocation(void* pManager)

#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart10EventFirst13SetupLocationEPv()
{
    IMPORT func_0039b444
    IMPORT func_004b9498
    IMPORT func_004b94f4
    IMPORT func_004b99f8
    push	{r4, r5, lr}
    mov	r5, r1
    sub	sp, sp, #12
    mov	r1, #1
    mov	r4, r0
    strh	r1, [r0, #30]
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #84]
    bl func_004b94f4
    vldr	s0, [pc, #88]
    strh	r0, [r4, #28]
    vstr	s0, [r4, #32]
    vstr	s0, [r4, #36]
    vstr	s0, [r4, #40]
    vstr	s0, [r4, #44]
    vldr	s1, [pc, #68]
    vstr	s0, [r4, #48]
    add	r0, r4, #52
    vstmia	r0, {s0-s1}
    ldr	r0, [r5, #36]
    ldrh	r1, [r4, #30]
    ldr	r0, [r0, #84]
    bl func_004b9498
    mov	r1, r0
    mov	r0, sp
    bl func_0039b444
    add	r1, r4, #32
    mov	r0, sp
    bl func_004b99f8
    mov	r0, sp
    mov r0, r0
    add	sp, sp, #12
    pop	{r4, r5, pc}
    DCD 0x00000000
    DCD 0x3f800000
}
}
