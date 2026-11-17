// Field::EventGimmickEncount::EventGimmickEncountNormalUpdate::vfunc_3 @
// 0x0039e8b0 (204-byte retail span, 0x0039e8b0..0x0039e97c), vtable slot 0x0c.
// Runs the three-step effect at +0x90 of the object it was handed: it starts the
// encount effect, waits for it to report completion and releases it, holding the
// step counter at +0x14.
//
// Image symbol: _ZN5Field19EventGimmickEncount31EventGimmickEncountNormalUpdate7vfunc_3Ev
//
// Lane: asm. The class header carries no layout at all, so the three fields the
// body drives (+0x04, +0x08 and the step word at +0x14) have no typed member and
// a shared header may not gain them; the step-2 exit is also fused into
// `moveq`/`streq` on the same flags as the compare.
//
// C++ equivalent:
//   bool ...::EventGimmickEncountNormalUpdate::vfunc_3()
//   {
//       switch (dwUnk14)   // 0, 1, 2
//       {
//       case 0:  /* install the encount effect and store it at +0x90 */ ...
//       case 2:  dwUnk14 = 0; return true;
//       }
//       return false;
//   }

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncount31EventGimmickEncountNormalUpdate7vfunc_3Ev()
{
    IMPORT func_0010f344
    IMPORT func_0010f2d4
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #20]
    sub	sp, sp, #8
    mov	r6, #0
    cmp	r0, #0
    beq L_0039e8e8
    cmp	r0, #1
    beq L_0039e91c
    cmp	r0, #2
    moveq	r0, #1
    streq	r6, [r4, #20]
    beq L_0039e974
    b L_0039e970
L_0039e8e8
    add	r0, r4, #4
    mov	r1, #4
    ldm	r0, {r0, r5}
    mov	r3, #1
    ldr	r0, [r0, #44]
    ldr	r2, [r5, #148]
    ldr	r0, [r0, #216]
    stm	sp, {r1, r6}
    ldrh	r1, [r5, #180]
    bl func_0010f344
    str	r0, [r5, #144]
    nop
    b L_0039e964
L_0039e91c
    ldr	r0, [r4, #8]
    ldr	r0, [r0, #144]
    cmp	r0, #0
    beq L_0039e940
    ldr	r1, [r0]
    ldr	r1, [r1, #28]
    blx	r1
    cmp	r0, #0
    beq L_0039e970
L_0039e940
    ldr	r0, [r4, #4]
    ldr	r5, [r4, #8]
    ldr	r0, [r0, #44]
    ldr	r1, [r5, #144]
    ldr	r0, [r0, #216]
    cmp	r1, #0
    beq L_0039e964
    bl func_0010f2d4
    str	r6, [r5, #144]
L_0039e964
    ldr	r0, [r4, #20]
    add	r0, r0, #1
    str	r0, [r4, #20]
L_0039e970
    mov	r0, #0
L_0039e974
    add	sp, sp, #8
    pop	{r4, r5, r6, pc}
}
}
