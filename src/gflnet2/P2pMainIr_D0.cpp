// gflnet2::p2p::proc::P2pMainIr::~P2pMainIr (deleting) @ 0x00419800 (retail span
// 0x00419800..0x00419838, 56 bytes, plus the 4-byte literal pool at 0x00419834).
//
// Deleting destructor. It stores the vptr literal 0x00649304, releases the buffer at
// +0x14 through gfl2::heap::GflHeapFreeMemoryBlock, clears the slot and passes the
// object to operator delete (0x00301810).
//
// Image symbol: _ZN7gflnet23p2p4proc9P2pMainIrD0Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x00649304 at +0x0 before the
// release and the zeroing of +0x14, and it is the deletion half of the destructor
// pair rather than a source-level destructor.
//
// C++ equivalent:
//   P2pMainIr::~P2pMainIr()
//   {
//       if (m_p14 != NULL)                           // +0x14
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p14);
//           m_p14 = NULL;
//       }
//   }
//   // then operator delete(this)
extern "C"
{
__asm void _ZN7gflnet23p2p4proc9P2pMainIrD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, lr}
    mov	r4, r0
    ldr	r1, [pc, #36]
    ldr	r0, [r0, #20]
    str	r1, [r4]
    cmp	r0, #0
    beq |L00419828|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
|L00419828|
    mov	r0, r4
    pop	{r4, lr}
    b _ZdlPv
    dcd 0x00649304
}
}
