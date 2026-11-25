// Field::EventGameStart::EventContinueBase::vfunc_8 @ 0x0039656c
// (retail span 0x0039656c..0x00396620, 180 bytes), vtable slot 0x20.
// Prepares the pending-warp record of the continue opening: picks the save block at [owner+0x124] or
// the field session's block at +4, tests it with func_004c5950, copies the resulting record into the
// event with func_004baf94 and sets the state byte at +0x40 to 2 or 1 depending on that test, clearing
// the block's byte at +0x72 in the 1 case.
//
// Image symbol: _ZN5Field14EventGameStart17EventContinueBase13SetupLocationEPv
//
// Embedded asm: the block base is re-selected four times through the same compare, each arm computing
// `base + 5120 + 328` or `[base + 4] + 3664` by hand, which armcc emits once from a C++ select.

#include <Field/EventGameStart.h>

extern "C"
{
// C++ shape: read the pending-warp record into the event, set m_state40 to 2 or 1 from the test,
// then pass the staged record on through func_003a8324.
__asm void _ZN5Field14EventGameStart17EventContinueBase13SetupLocationEPv()
{
    IMPORT func_003a8324
    IMPORT func_004baf94
    IMPORT func_004c5950
    push	{r4, r5, lr}
    mov	r5, r0
    ldr	r4, [r1, #36]
    sub	sp, sp, #36
    ldr	r0, [r4, #292]
    cmp	r0, #0
    ldreq	r0, [r4, #4]
    addeq	r0, r0, #3664
    addne	r0, r4, #5120
    addne	r0, r0, #328
    bl func_004c5950
    cmp	r0, #0
    beq L_003965e8
    ldr	r0, [r4, #292]
    mov	r1, sp
    cmp	r0, #0
    addne	r0, r4, #5120
    addeq	r0, r4, #132
    addne	r0, r0, #492
    bl func_004baf94
    mov	r0, #1
    strb	r0, [r5, #64]
    ldr	r0, [r4, #292]
    mov	r1, #0
    cmp	r0, #0
    ldreq	r0, [r4, #4]
    addeq	r0, r0, #3664
    addne	r0, r4, #5120
    addne	r0, r0, #328
    strb	r1, [r0, #114]
    b L_0039660c
L_003965e8
    mov	r0, #2
    strb	r0, [r5, #64]
    ldr	r0, [r4, #292]
    mov	r1, sp
    cmp	r0, #0
    addne	r0, r4, #5120
    addne	r0, r0, #456
    addeq	r0, r4, #96
    bl func_004baf94
L_0039660c
    mov	r1, sp
    add	r0, r5, #28
    bl func_003a8324
    add	sp, sp, #36
    pop	{r4, r5, pc}
}
}
