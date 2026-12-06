// Field::EventFieldmapClose::vfunc_4 @ 0x0039ccbc (416-byte retail span,
// 0x0039ccbc..0x0039ce5c).
// vtable slot 0x10: the fieldmap-close state machine driven by the word at +0x8.
// State 0 runs the optional callback at +0x18, states 1 and 2 run the callback at
// +0x1c and start the map request at +0x2c of the event argument, state 3 waits
// for it and swaps the map, state 4 is the swapped-map path and state 5 waits for
// the panel before resetting the trainer focus to mode 10. Every path bumps the
// state word.
//
// Image symbol: _ZN5Field18EventFieldmapClose6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin spells `Ev` while retail reads the event argument from r1,
// which the C-linkage spelling reaches; both jump tables, the three interworking
// nops, the `ldrne`/`blne` conditional call and the assert reach are
// reproducible, but the best spelling is 420 of 416 bytes with 26 words
// different, all of them allocation choices: callbacks held in r1 where retail
// uses r2, `return 0` reusing the zero in r0 instead of branching to retail's
// shared `mov r0,#0` block, that block placed after the state bump rather than
// before the state-5 body, and the two map-field stores ordered strb-then-strh.
// Re-pinning the slot with its real parameter list (build_tools/replace_stub.py +
// gen_stubs.py, notes/asm_to_cpp.md) is the proper fix for the arity.
#include <Field/EventFieldmapClose.h>

extern "C"
{
__asm void _ZN5Field18EventFieldmapClose6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010f7bc
    IMPORT func_0010f7c4
    IMPORT func_0010f7cc
    IMPORT _ZN4gfl24proc7Manager14GetBaseProcessEv
    IMPORT func_0010f7d4
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_003a34ec
    IMPORT func_00393150
    IMPORT func_0037d540
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #8]
    mov	r5, r1
    mov	r6, #1
    cmp	r0, #6
    ldrcc	pc, [pc, r0, lsl #2]
    b L_0039ce34
    DCD 0x0039ccf4
    DCD 0x0039cd28
    DCD 0x0039cd58
    DCD 0x0039cd90
    DCD 0x0039cdfc
    DCD 0x0039ce24
    ldr	r2, [r4, #24]
    cmp	r2, #0
    streq	r6, [r4, #8]
    beq L_0039cd28
    ldr	r0, [r4, #32]
    blx	r2
    cmp	r0, #0
    beq L_0039ce34
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    mov	r0, #33
    pop	{r4, r5, r6, pc}
L_0039cd28
    ldr	r2, [r4, #28]
    cmp	r2, #0
    beq L_0039cd44
    ldr	r0, [r4, #32]
    blx	r2
    cmp	r0, #0
    beq L_0039ce34
L_0039cd44
    ldr	r0, [r5, #44]
    bl func_0010f7bc
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    ldr	r0, [r5, #44]
    bl func_0010f7c4
    cmp	r0, #0
    nop
    beq L_0039ce34
    ldrb	r0, [r4, #77]
    cmp	r0, #0
    ldrne	r0, [r5, #44]
    blne func_0010f7cc
    ldr	r0, [r5, #44]
    ldrb	r1, [r4, #76]
    strb	r6, [r0, #46]
    strh	r1, [r0, #44]
    b L_0039ce14
    ldr	r0, [r5, #44]
    cmp	r0, #0
    bne L_0039ce34
    ldrb	r0, [r4, #76]
    cmp	r0, #5
    ldrcc	pc, [pc, r0, lsl #2]
    b L_0039cdec
    DCD 0x0039cdc0
    DCD 0x0039cdc0
    DCD 0x0039cde4
    DCD 0x0039cde4
    DCD 0x0039cde4
    ldr	r0, [r5, #20]
    bl _ZN4gfl24proc7Manager14GetBaseProcessEv
    nop
    nop
    bl func_0010f7d4
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    b L_0039cdfc
    mov	r0, #1
    pop	{r4, r5, r6, pc}
L_0039cdec
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_0039cdfc
    ldrb	r0, [r4, #76]
    cmp	r0, #1
    beq L_0039ce14
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #80]
    bl func_003a34ec
L_0039ce14
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    b L_0039ce34
    ldr	r0, [r5, #20]
    ldr	r0, [r0, #16]
    cmp	r0, #0
    beq L_0039ce3c
L_0039ce34
    mov	r0, #0
    pop	{r4, r5, r6, pc}
L_0039ce3c
    ldr	r0, [r5, #48]
    bl func_00393150
    ldr	r0, [r5, #36]
    mov	r1, #10
    ldr	r0, [r0, #88]
    bl func_0037d540
    mov	r0, #1
    pop	{r4, r5, r6, pc}
}
}
