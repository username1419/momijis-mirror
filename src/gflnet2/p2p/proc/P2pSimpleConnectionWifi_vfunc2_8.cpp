// gflnet2::p2p::proc::P2pSimpleConnectionWifi secondary vtable
// (offset-to-top -0x2c) slot 8: same as vfunc_8 through the
// NexMatchmakeListener subobject.
//
// Retail span 0x004ce77c..0x004ce83f (196 bytes, literal pool at +0xb8).
#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi8vfunc2_8Ev()
{
    IMPORT func_0024227c
    IMPORT func_00412d1c
    IMPORT func_004125cc
    push	{r4, r5, r6, r7, lr}
    sub	r4, r0, #44
    sub	sp, sp, #52
    ldr	r0, [pc, #164]
    mov	r5, r1
    mov	r6, r2
    str	r0, [sp, #12]
    add	r1, sp, #12
    mov	r0, sp
    bl      func_0024227c
    ldr	r1, [r5]
    ldr	r0, [r0]
    mov	r7, #1
    cmp	r1, r0
    beq     L_004ce800
    ldr	r0, [pc, #120]
    add	r1, sp, #28
    str	r0, [sp, #28]
    add	r0, sp, #16
    bl      func_0024227c
    ldr	r0, [r0]
    ldr	r1, [r5]
    cmp	r1, r0
    beq     L_004ce800
    ldr	r0, [pc, #88]
    add	r1, sp, #44
    str	r0, [sp, #44]
    add	r0, sp, #32
    bl      func_0024227c
    ldr	r0, [r0]
    ldr	r1, [r5]
    cmp	r1, r0
    bne     L_004ce818
L_004ce800
    strb	r7, [r4, #251]
    ldr	r0, [r4, #32]
    bl      func_00412d1c
    nop
    nop
    b       L_004ce828
L_004ce818
    ldr	r0, [r4, #32]
    mov	r2, r6
    mov	r1, r5
    bl      func_004125cc
L_004ce828
    strb	r7, [r4, #253]
    add	sp, sp, #52
    pop	{r4, r5, r6, r7, pc}
    dcd     0x80030073
    dcd     0x800300c8
    dcd     0x800300db
}
}
