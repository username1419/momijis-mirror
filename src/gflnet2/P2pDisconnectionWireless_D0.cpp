// gflnet2::p2p::proc::P2pDisconnectionWireless::
// ~P2pDisconnectionWireless @ 0x004193a4 (retail span
// 0x004193a4..0x004193ec, 72 bytes; the last two words are the vptr literals
// 0x0064c118 and 0x00649304).
// Deleting destructor: store the process vtable, run the nn::nex::CallContext
// destructor over the +0x30 subobject, store its vtable, release the heap block
// at +0x14 through gfl2::heap::GflHeapFreeMemoryBlock, then hand the object to
// operator delete.
//
// Image symbol: _ZN7gflnet23p2p4proc24P2pDisconnectionWirelessD0Ev
//
// Lane: asm, destructor. Retail writes two fixed-literal vptrs (no placeable
// `_ZTV` export), records the subobject with a pre-index `str r1, [r0], #48` and
// recovers `this` from the callee's r0 with `sub r4, r0, #48`. One C++
// destructor definition emits neither the literal stores nor that frame.
//
// C++ sketch: vptr = 0x0064c118; CallContext::~CallContext(); vptr = 0x00649304;
// free pBuffer14; delete this;

extern "C"
{
__asm void _ZN7gflnet23p2p4proc24P2pDisconnectionWirelessD0Ev()
{
    IMPORT _ZN2nn3nex11CallContextD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr	r1, [pc, #56]
    push	{r4, lr}
    str	r1, [r0], #48
    bl _ZN2nn3nex11CallContextD1Ev
    sub	r4, r0, #48
    ldr	r0, [pc, #40]
    str	r0, [r4]
    ldr	r0, [r4, #20]
    cmp	r0, #0
    beq |L004193d8|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
|L004193d8|
    mov	r0, r4
    pop	{r4, lr}
    b _ZdlPv
    dcd 0x0064c118
    dcd 0x00649304
}
}
