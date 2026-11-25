// gflnet2::p2p::proc::P2pConnectionWireless::vfunc_2 @ 0x00418634 (236-byte
// retail span, 0x00418634..0x00418720; the three literal-pool words end the span).
// Table slot 8 runs one step of the three-state wireless setup. State 0 allocates
// the 4-byte callback object from the heap named by the connection parameters,
// installs its vptr, publishes it into the Nex manager view at +0x5918, records
// the parameter object at +0x5910 and creates the protocol CallContext (event
// 0x0000ea60); state 1 asks func_004089c0 for the next step; state 2 runs the
// finaliser and reports success. Both working states advance the state word at
// +0x4 and return false.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pConnectionWireless10InitializeEPN4gfl24proc7ManagerE
//
// Embedded asm: state 0 stores the fixed vptr literal 0x0064c278 into the object
// returned by the placement `operator new(4, heap)`. A C++ `new (heap) T` would
// reference T's `_ZTV`, which has no scatter region, and the three interleaved
// `nop`s after the null tests are retail's own schedule.
//
// C++ shape: switch on m_state4; allocate and publish the callback, create the
// CallContext, advance the state, and report success only from state 2.
#include <gflnet2/p2p/proc/P2pConnectionWireless.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pConnectionWireless10InitializeEPN4gfl24proc7ManagerE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0040a844
    IMPORT func_004089c0
    IMPORT func_00415c14
    IMPORT func_00408c28
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #4]
    cmp	r0, #0
    beq     L_0041865c
    cmp	r0, #1
    beq     L_004186c8
    cmp	r0, #2
    bne     L_004186e4
    b       L_004186ec
L_0041865c
    ldr	r0, [r4, #28]
    ldr	r1, [r0, #16]
    mov	r0, #4
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq     L_00418680
    ldr	r1, [pc, #148]
    str	r1, [r0]
L_00418680
    str	r0, [r4, #44]
    ldr	r1, [r4, #40]
    add	r1, r1, #22528
    add	r1, r1, #280
    str	r0, [r1]
    ldr	r0, [r4, #40]
    ldr	r1, [r4, #28]
    add	r0, r0, #20480
    add	r0, r0, #2320
    str	r1, [r0]
    ldr	r1, [pc, #104]
    mov	r0, #1
    bl      func_0040a844
    str	r0, [r4, #56]
    ldr	r0, [r4, #4]
    add	r0, r0, #1
    str	r0, [r4, #4]
    b       L_004186e4
L_004186c8
    ldr	r0, [r4, #28]
    ldr	r1, [r0, #16]
    mov	r0, #2
    bl      func_004089c0
    ldr	r0, [r4, #4]
    add	r0, r0, #1
    str	r0, [r4, #4]
L_004186e4
    mov	r0, #0
    pop	{r4, pc}
L_004186ec
    nop
    bl      func_00415c14
    ldr	r0, [r4, #28]
    mov	r2, #0
    ldr	r1, [r0, #40]
    ldr	r0, [pc, #20]
    ldr	r0, [r0]
    bl      func_00408c28
    mov	r0, #1
    pop	{r4, pc}
    dcd     0x0064c278
    dcd     0x0000ea60
    dcd     0x006905a0
}
}
