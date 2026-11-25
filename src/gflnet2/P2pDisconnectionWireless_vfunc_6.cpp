// gflnet2::p2p::proc::P2pDisconnectionWireless::vfunc_6 @ 0x00419304 (retail span
// 0x00419304..0x0041939c, 152 bytes, incl. the two singleton literals 0x006905a0
// and 0x006905bc).
//
// Table slot 0x18: one step of the disconnect sequence, keyed on the state word at
// +0x4. State 0 disconnects the manager singleton when it exists and advances; state
// 1 calls the manager's table slot +0x8 with the parameter block at +0x30 and
// advances; state 2 reports done once the byte at +0x40 is not 1, after
// func_00415be4 and func_00408a38 have run.
//
// Image symbol: _ZN7gflnet23p2p4proc24P2pDisconnectionWireless8FinalizeEPN4gfl24proc7ManagerE
//
// Embedded asm: the three states are retail's own `cmp`/`beq` chain with the
// singleton loaded from the pool, and each state falls into one shared epilogue that
// increments the state word.
//
// C++ shape: switch on m_state (+0x4) over the three steps above, false by default.
extern "C"
{
__asm void _ZN7gflnet23p2p4proc24P2pDisconnectionWireless8FinalizeEPN4gfl24proc7ManagerE()
{
    IMPORT func_00408a38
    IMPORT func_00408c40
    IMPORT func_00415be4
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #4]
    cmp	r0, #0
    beq |L0041932c|
    cmp	r0, #1
    beq |L0041934c|
    cmp	r0, #2
    bne |L0041938c|
    b |L00419368|
|L0041932c|
    ldr	r0, [pc, #96]
    ldr	r0, [r0]
    cmp	r0, #0
    blne func_00408c40
|L0041933c|
    ldr	r0, [r4, #4]
    add	r0, r0, #1
    str	r0, [r4, #4]
    b |L0041938c|
|L0041934c|
    ldr	r0, [pc, #68]
    ldr	r0, [r0]
    ldr	r1, [r0]
    ldr	r2, [r1, #8]
    add	r1, r4, #48
    blx r2
    b |L0041933c|
|L00419368|
    ldrb	r0, [r4, #64]
    cmp	r0, #1
    beq |L0041938c|
    bl func_00415be4
    nop
    nop
    bl func_00408a38
    mov	r0, #1
    pop	{r4, pc}
|L0041938c|
    mov	r0, #0
    pop	{r4, pc}
    dcd 0x006905a0
    dcd 0x006905bc
}
}
