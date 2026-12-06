// Field::EventFieldQuickMatch::vfunc_4 @ 0x003a1250
// (retail span 0x003a1250..0x003a1330, 224 bytes).
// The quick-match event's state machine. While the phase word is 0 it reads the
// command the event was queued with: key 0x1a advances the phase and notifies the
// listener, keys 0x1b/0x1c forward the key to the listener (or to the shared event
// caller when no listener is installed) and advance the phase, and every other key
// reports that the event is not finished. Once the phase is 1 the event stays
// finished.
//
// Image symbol: _ZN5Field20EventFieldQuickMatch6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: the C++ form reaches 220 of retail's 224 bytes. `nState == 0` dispatch,
// the three key compares in retail's order and the inlined `nop` after each
// `cmp` all reproduce, but the phase test comes out one instruction short: armcc
// shares one epilogue for the two `return` paths, where retail ends the chain
// with a redundant `b` into a cold `mov r0, #0` block ahead of that epilogue.
// First difference +0x14 (retail `beq L_003a12b4` + `b L_003a12b0`, mine a single
// `beq` to the shared pop).

#include <Field/EventFieldQuickMatch.h>

extern "C"
{
__asm void _ZN5Field20EventFieldQuickMatch6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010f1fc
    IMPORT func_0037e644
    push	{r3, r4, r5, lr}
    mov	r4, r0
    ldr	r0, [r0, #44]
    mov	r5, r1
    cmp	r0, #0
    beq L_003a1274
    cmp	r0, #1
    beq L_003a12b4
    b L_003a12b0
L_003a1274
    ldr	r0, [r4, #36]
    bl func_0010f1fc
    cmp	r0, #26
    nop
    beq L_003a12b8
    ldr	r0, [r4, #36]
    bl func_0010f1fc
    cmp	r0, #27
    nop
    beq L_003a131c
    ldr	r0, [r4, #36]
    bl func_0010f1fc
    cmp	r0, #28
    nop
    beq L_003a12e4
L_003a12b0
    mov	r0, #0
L_003a12b4
    pop	{r3, r4, r5, pc}
L_003a12b8
    ldr	r1, [r4, #44]
    ldr	r0, [r4, #92]
    add	r1, r1, #1
    cmp	r0, #0
    str	r1, [r4, #44]
    beq L_003a12dc
    ldr	r1, [r0]
    ldr	r1, [r1]
    blx	r1
L_003a12dc
    mov	r0, #1
    pop	{r3, r4, r5, pc}
L_003a12e4
    ldr	r0, [r4, #92]
    cmp	r0, #0
    beq L_003a1304
    ldr	r1, [r0]
    ldr	r2, [r1, #4]
    mov	r1, #28
    blx	r2
    b L_003a131c
L_003a1304
    ldr	r0, [r4, #36]
    mov	r2, sp
    mov	r1, r5
    ldr	r3, [r0, #80]
    mov	r0, #28
    bl func_0037e644
L_003a131c
    ldr	r0, [r4, #44]
    add	r0, r0, #1
    str	r0, [r4, #44]
    mov	r0, #1
    pop	{r3, r4, r5, pc}
}
}
