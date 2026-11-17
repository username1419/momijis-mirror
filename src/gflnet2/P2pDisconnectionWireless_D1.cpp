// gflnet2::p2p::proc::P2pDisconnectionWireless::~P2pDisconnectionWireless
// @ 0x004193ec (retail span 0x004193ec..0x00419430, 68 bytes, the trailing words are
// the class vtable pointer 0x0064c118 and the base vtable pointer 0x00649304).
//
// Complete-object destructor: repoints the vptr to the P2pDisconnectionWireless
// table, destroys the nn::nex::CallContext subobject at +0x30, repoints the vptr
// again to the base table and frees the packet buffer at +0x14, clearing the
// pointer.
//
// Image symbol: _ZN7gflnet23p2p4proc24P2pDisconnectionWirelessD1Ev
//
// Embedded asm: both vptr stores are fixed literals with no relocatable _ZTV, and
// retail reuses the `str` write-back of the first store to reach the subobject.
//
// C++ shape: destroy the CallContext member at +0x30, then free the +0x14 block.
extern "C"
{
__asm void _ZN7gflnet23p2p4proc24P2pDisconnectionWirelessD1Ev()
{
    IMPORT _ZN2nn3nex11CallContextD1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr	r1, [pc, #52]
    push	{r4, lr}
    str	r1, [r0], #48
    bl _ZN2nn3nex11CallContextD1Ev
    sub	r4, r0, #48
    ldr	r0, [pc, #36]
    str	r0, [r4]
    ldr	r0, [r4, #20]
    cmp	r0, #0
    beq |L00419420|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
|L00419420|
    mov	r0, r4
    pop	{r4, pc}
    dcd 0x0064c118
    dcd 0x00649304
}
}
