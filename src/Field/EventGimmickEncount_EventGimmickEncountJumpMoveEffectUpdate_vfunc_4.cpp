// vtable slot 0x10: three-step wait that reports completion (returns 1 in step 2)
// C++ equivalent: bool EventGimmickEncountJumpMoveEffectUpdate::vfunc_4(void* pArg)

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdate7vfunc_4Ev()
{
    IMPORT func_0010f514
    IMPORT func_0010f864
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #20]
    cmp	r0, #0
    beq L_0039eb88
    cmp	r0, #1
    beq L_0039ebac
    cmp	r0, #2
    mov	r5, #0
    moveq	r0, #1
    streq	r5, [r4, #20]
    beq L_0039eb84
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
    str	r5, [r4, #20]
L_0039eb80
    mov	r0, #0
L_0039eb84
    pop	{r4, r5, r6, pc}
L_0039eb88
    ldrd	r0, [r4, #4]
    ldr	r0, [r0, #48]
    ldr	r1, [r1, #108]
    ldr	r0, [r0, #124]
    bl func_0010f514
    ldr	r0, [r4, #20]
    add	r0, r0, #1
    str	r0, [r4, #20]
    b L_0039eb80
L_0039ebac
    ldrd	r0, [r4, #4]
    ldr	r0, [r0, #48]
    ldr	r1, [r1, #108]
    ldr	r0, [r0, #124]
    bl func_0010f864
    ldr	r0, [r4, #20]
    add	r0, r0, #1
    str	r0, [r4, #20]
    b L_0039eb80
}
}
