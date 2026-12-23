// Field::EventMapJumpWithoutField::vfunc_4 @ 0x003a2114
// (retail span 0x003a2114..0x003a23b4, 672 bytes, ending in a literal pool), vtable slot 0x10.
// Zone transition that skips the field load: a four-state machine on the word at +0x8. State 0 copies
// the destination zone id into the field session and starts the transition record at +0x50; state 1
// waits for the fade frame, moves the player and advances; state 2 creates the new map object and its
// +0x48 helper; state 3 releases the encounter work and returns true. Every other arm returns false.
//
// Image symbol: _ZN5Field24EventMapJumpWithoutField6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the four states are a `cmp`/`beq` chain rather than a table, and both heap
// constructions keep the `_Znwj` call and the constructor interleaved with the null store.

#include <Field/EventMapJumpWithoutField.h>

extern "C"
{
// C++ shape: switch on the state at +0x8: stage the destination zone, wait for the fade, create the
// map object, then release the encounter work and report done.
__asm void _ZN5Field24EventMapJumpWithoutField6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN5Field8LocationC1Ev
    IMPORT func_00394c6c
    IMPORT func_00394cd4
    IMPORT func_003bd290
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039c54c
    IMPORT func_00402e80
    IMPORT func_0037d564
    IMPORT func_0010f79c
    push	{r4, r5, r6, r7, r8, lr}
    mov	r4, r0
    sub	sp, sp, #48
    ldr	r0, [r0, #8]
    mov	r5, r1
    mov	r8, #0
    cmp	r0, #0
    beq L_003a2150
    cmp	r0, #1
    beq L_003a21f4
    cmp	r0, #2
    beq L_003a223c
    cmp	r0, #3
    bne L_003a2230
    b L_003a237c
L_003a2150
    ldr	r0, [r5, #36]
    ldrh	r0, [r0, #98]
    mov	r1, r0
    ldr	r0, [r5, #36]
    ldr	r2, [r0, #292]
    cmp	r2, #0
    addne	r0, r0, #5120
    addne	r0, r0, #328
    ldreq	r0, [r0, #4]
    addeq	r0, r0, #3664
    strh	r1, [r0, #120]
    add	r0, sp, #4
    nop
    bl _ZN5Field8LocationC1Ev
    str	r5, [sp]
    ldrh	r0, [r4, #40]
    add	r2, r4, #56
    add	r6, sp, #20
    strh	r0, [sp, #4]
    ldrh	r0, [r4, #42]
    strh	r0, [sp, #6]
    ldr	r0, [r4, #44]
    str	r0, [sp, #8]
    ldr	r0, [r4, #48]
    str	r0, [sp, #12]
    ldr	r0, [r4, #52]
    str	r0, [sp, #16]
    ldm	r2, {r0, r1, r2, r3}
    stm	r6, {r0, r1, r2, r3}
    mov	r1, sp
    ldr	r0, [r4, #72]
    str	r0, [sp, #36]
    mov	r0, #1
    strb	r0, [sp, #40]
    strb	r8, [sp, #41]
    add	r0, r4, #80
    strb	r8, [sp, #42]
    bl func_00394c6c
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
L_003a21f4
    add	r0, r4, #80
    bl func_00394cd4
    cmp	r0, #0
    nop
    beq L_003a2230
    ldr	r0, [r5, #36]
    ldrh	r1, [r4, #42]
    ldr	r0, [r0, #88]
    strh	r1, [r0, #28]
    ldrb	r1, [r4, #77]
    cmp	r1, #0
    bleq func_003bd290
L_003a2224
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
L_003a2230
    add	sp, sp, #48
    mov	r0, #0
    pop	{r4, r5, r6, r7, r8, pc}
L_003a223c
    add	r0, sp, #4
    bl _ZN5Field8LocationC1Ev
    strb	r8, [sp]
    ldrh	r0, [r4, #40]
    add	r6, sp, #20
    strh	r0, [sp, #4]
    ldrh	r0, [r4, #42]
    strh	r0, [sp, #6]
    ldr	r0, [r4, #44]
    str	r0, [sp, #8]
    ldr	r0, [r4, #48]
    str	r0, [sp, #12]
    ldr	r0, [r4, #52]
    str	r0, [sp, #16]
    add	r0, r4, #56
    ldm	r0, {r0, r1, r2, r3}
    stm	r6, {r0, r1, r2, r3}
    ldr	r0, [r4, #72]
    str	r0, [sp, #36]
    ldr	r7, [r5, #32]
    mov	r0, r7
    bl func_00402e30
    mov	r1, r0
    mov	r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r6, r0
    nop
    beq L_003a22c4
    mov	r0, r7
    bl func_00402e30
    mov	r1, r0
    mov	r0, r6
    bl func_0039c54c
    mov	r6, r0
L_003a22c4
    mov	r1, r6
    mov	r0, r7
    bl func_00402e80
    ldrb	r0, [sp]
    add	lr, sp, #20
    strb	r0, [r6, #124]
    ldrh	r2, [sp, #4]
    strh	r2, [r6, #128]
    ldrh	r0, [sp, #6]
    strh	r0, [r6, #130]
    ldr	r2, [sp, #8]
    str	r2, [r6, #132]
    ldr	r2, [sp, #12]
    str	r2, [r6, #136]
    ldr	r2, [sp, #16]
    str	r2, [r6, #140]
    ldm	lr, {r0, r2, r3, ip}
    add	lr, r6, #144
    stm	lr, {r0, r2, r3, ip}
    mov	r3, #0
    ldr	r0, [sp, #36]
    str	r0, [r6, #160]
    ldrb	r0, [r4, #38]
    cmp	r0, #0
    ldr	r0, [r6]
    ldr	ip, [r0, #28]
    beq L_003a2368
    mov	r2, #0
    mov	r1, r2
    mov	r0, r6
    blx	ip
    strb	r8, [r4, #76]
L_003a2344
    ldrb	r0, [r4, #77]
    cmp	r0, #0
    bne L_003a2224
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #88]
    bl func_0037d564
    nop
    nop
    b L_003a2224
L_003a2368
    ldr	r2, [pc, #60]
    ldr	r1, [pc, #60]
    mov	r0, r6
    blx	ip
    b L_003a2344
L_003a237c
    ldr	r0, [r1, #44]
    cmp	r0, #0
    beq L_003a23a0
    ldrb	r1, [r4, #76]
    cmp	r1, #0
    beq L_003a23a0
    ldr	r0, [r0, #216]
    mov	r1, #0
    bl func_0010f79c
L_003a23a0
    add	sp, sp, #48
    mov	r0, #1
    pop	{r4, r5, r6, r7, r8, pc}
    DCD 0x0035f808
    DCD 0x003a2dcc
}
}
