// Field::EventScriptCall::vfunc_4 @ 0x0039a144 (retail span 0x0039a144..0x0039a298, 340 bytes),
// vtable slot 0x10.
// Three-state machine on the word at +0x18 that runs another field script. State 0 asks the
// move-model event list for the script's event and starts it through the pawn virtual at vtable
// offset +0x78; state 1 polls the script and copies its result byte into +0x21; state 2 releases the
// script, hands the buffer at +0x30 back when that byte is set, and returns true.
//
// Image symbol: _ZN5Field15EventScriptCall6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: most of the span is retail's instruction words kept verbatim as DCD data, including
// the polling loop in state 1, and the arms rejoin through the fall-through epilogue at 0x0039a22c.

#include <Field/EventScriptCall.h>

extern "C"
{
// C++ shape: switch on the state at +0x18: request the event list, start the script through its
// pawn virtual (slot +0x78), poll it, then release it and report the result byte at +0x21.
__asm void _ZN5Field15EventScriptCall6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010f1f4
    IMPORT func_0010f75c
    IMPORT func_003b3148
    push	{r4, r5, r6, r7, r8, lr}
    mov	r5, r0
    mov	r4, r1
    ldr	r0, [r0, #24]
    ldr	r7, [r1, #52]
    cmp	r0, #0
    beq L_0039a18c
    cmp	r0, #1
    beq L_0039a1c8
    cmp	r0, #2
    beq L_0039a22c
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
    mov	r0, #0
    pop	{r4, r5, r6, r7, r8, pc}
L_0039a18c
    ldr	r0, [r4, #44]
    cmp	r0, #0
    ldrne	r0, [r0, #216]
    blne func_0010f1f4
    ldr	r0, [r4, #36]
    ldr	r6, [r0, #204]
    mov	r0, r6
    bl func_003b3148
    ldr	r0, [r6, #12]
    ldr	r1, [r0]
    ldr	r2, [r1, #120]
    mov	r1, #4
    blx	r2
    mov	r0, #1
    str	r0, [r5, #24]
L_0039a1c8
    nop
    DCD 0xe3a00000
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x1affffe9
    DCD 0xe1a00007
    DCD 0xebffd213
    DCD 0xe1a00007
    DCD 0xe320f000
    DCD 0xeb047bc9
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x1affffe1
    DCD 0xe1a00004
    DCD 0xeb0494ca
    DCD 0xe5942030
    DCD 0xe1a01000
    DCD 0xe1a00002
    DCD 0xebffe36c
    DCD 0xe5c50021
    DCD 0xe1a00004
    DCD 0xebf5d54c
    DCD 0xe3a00002
    DCD 0xe5850018
    DCD 0xeaffffd5
L_0039a22c
    mov	r0, r1
    bl func_0010f75c
    cmp	r0, #0
    nop
    DCD 0x0affffd0
    DCD 0xe5940024
    DCD 0xe59060cc
    DCD 0xe596000c
    DCD 0xe5901000
    DCD 0xe591207c
    DCD 0xe3a01004
    DCD 0xe12fff32
    DCD 0xe1a00006
    DCD 0xeb006557
    DCD 0xe5940034
    DCD 0xe5900020
    DCD 0xe5900000
    DCD 0xeb00e1f7
    DCD 0xe5d50021
    DCD 0xe3500000
    DCD 0x15940030
    DCD 0x1bffe344
    DCD 0xe1a00007
    DCD 0xe320f000
    DCD 0xebffcf72
    DCD 0xe3a00001
    DCD 0xe8bd81f0
}
}
