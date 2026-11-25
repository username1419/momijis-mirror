// gflnet2::p2p::proc::P2pConnectionWireless::vfunc_3 @ 0x00417e8c (retail span
// 0x00417e8c..0x00417f18, 140 bytes).
//
// Table slot 0xc: runs one step of the wired, wireless or local sub-state machine
// selected by the mode byte at +0x24, then reports completion. The cancel byte at +0x8
// short-circuits to the success path, which clears the byte at +0x49 of the object at
// +0x20 and calls func_004160f8.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pConnectionWireless6UpdateEPN4gfl24proc7ManagerE
//
// Embedded asm: the mode dispatch is a `cmp`/`beq`/`bleq` chain in which the case 2 call
// is predicated rather than branched, and the abort exit shares the success path.
//
// C++ shape: pick the sub-step by mode (+0x24), and on success clear the +0x49 flag of
// the +0x20 object and return true.

#include <gflnet2/p2p/proc/P2pConnectionWireless.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pConnectionWireless6UpdateEPN4gfl24proc7ManagerE()
{
    IMPORT func_00418270
    IMPORT func_00417f18
    IMPORT func_004180d8
    IMPORT func_004160f8
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldrb	r1, [r0, #8]
    mov	r5, #0
    cmp	r1, #0
    beq     L_00417eb4
    ldr	r0, [r0, #32]
    strb	r5, [r0, #73]
    mov	r0, #1
L_00417eb0
    pop	{r4, r5, r6, pc}
L_00417eb4
    ldrb	r1, [r4, #36]
    cmp	r1, #1
    beq     L_00417edc
    cmp	r1, #0
    beq     L_00417ef0
    cmp	r1, #2
    bleq    func_00418270
    nop
    nop
    b       L_00417ef8
L_00417edc
    nop
    bl      func_00417f18
    nop
    nop
    b       L_00417ef8
L_00417ef0
    nop
    bl      func_004180d8
L_00417ef8
    cmp	r0, #0
    beq     L_00417eb0
    mov	r0, r4
    bl      func_004160f8
    ldr	r0, [r4, #32]
    strb	r5, [r0, #73]
    mov	r0, #1
    pop	{r4, r5, r6, pc}
}
}
