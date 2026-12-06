// Field::EventFieldRotopon::vfunc_4 @ 0x0039c19c (retail span 0x0039c19c..0x0039c25c,
// 192 bytes, ending in a literal pool), vtable slot 0x10.
// Three-state machine on the word at +0x24. State 0 waits for the actor at +0x18 to report result
// 0x21 and then calls script 0x13be; state 1 asks the actor for wait state 11; state 2 finishes,
// returning true once the actor reports 0x20.
//
// Image symbol: _ZN5Field17EventFieldRotopon6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the script id 0x13be is a position-dependent pool word, and the three arms share the
// one `add sp, sp, #20` epilogue with the result set by `moveq r0, #1` in place.

#include <Field/EventFieldRotopon.h>

extern "C"
{
// C++ shape: switch on the state at +0x24; run script 0x13be on the actor result 0x21, request wait
// state 11, then return true on the actor result 0x20.
__asm void _ZN5Field17EventFieldRotopon6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010f1fc
    IMPORT func_0039a044
    IMPORT func_0010f1ec
    push	{r4, r5, lr}
    mov	r4, r0
    ldr	r0, [r0, #36]
    sub	sp, sp, #20
    mov	r5, r1
    cmp	r0, #0
    beq L_0039c1cc
    cmp	r0, #1
    beq L_0039c21c
    cmp	r0, #2
    bne L_0039c24c
    b L_0039c238
L_0039c1cc
    ldr	r0, [r4, #24]
    bl func_0010f1fc
    cmp	r0, #33
    nop
    bne L_0039c24c
    ldr	r1, [r4, #32]
    mov	r0, #0
    mov	r3, r0
    mov	r2, r0
    str	r0, [sp, #4]
    str	r1, [sp]
    str	r0, [sp, #8]
    str	r0, [sp, #12]
    ldr	r1, [pc, #80]
    mov	r0, r5
    bl func_0039a044
    ldr	r0, [r4, #36]
    add	r0, r0, #1
    str	r0, [r4, #36]
    b L_0039c24c
L_0039c21c
    ldr	r0, [r4, #24]
    mov	r1, #11
    bl func_0010f1ec
    ldr	r0, [r4, #36]
    add	r0, r0, #1
    str	r0, [r4, #36]
    b L_0039c24c
L_0039c238
    ldr	r0, [r4, #24]
    bl func_0010f1fc
    cmp	r0, #32
    moveq	r0, #1
    beq L_0039c250
L_0039c24c
    mov	r0, #0
L_0039c250
    add	sp, sp, #20
    pop	{r4, r5, pc}
    DCD 0x000013be
}
}
