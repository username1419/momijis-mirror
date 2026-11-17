// gflnet2::p2p::proc::P2pSimpleDisconnectionWifi::~P2pSimpleDisconnectionWifi
// (deleting) @ 0x00419608 (retail span 0x00419608..0x00419640, 56 bytes; 52 bytes
// of code plus the vptr literal 0x00649304)
// Releases the buffer the process allocated at +0x14 through the heap free used
// everywhere else in gfl2, clears the pointer and frees the process object.
//
// Image symbol: _ZN7gflnet23p2p4proc26P2pSimpleDisconnectionWifiD0Ev
//
// Lane: deleting destructor plus a vptr literal. A C++
// ~P2pSimpleDisconnectionWifi() emits the D0/D1/D2 trio as one group, and the
// body stores the vtable pointer 0x00649304 from the literal pool where C++ can
// only store `_ZTVN7gflnet23p2p4proc26P2pSimpleDisconnectionWifiE + 8`
// (notes/asm_to_cpp.md). The C++ shape would be:
//   this->vptr = 0x00649304;
//   if (this->pBuffer != NULL) { GflHeapFreeMemoryBlock(this->pBuffer);
//                                this->pBuffer = NULL; }
//   operator delete(this);
extern "C"
{
__asm void _ZN7gflnet23p2p4proc26P2pSimpleDisconnectionWifiD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, lr}
    mov	r4, r0
    ldr	r1, [pc, #36]
    ldr	r0, [r0, #20]
    str	r1, [r4]
    cmp	r0, #0
    beq |L00419630|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
|L00419630|
    mov	r0, r4
    pop	{r4, lr}
    b _ZdlPv
    dcd 0x00649304
}
}
