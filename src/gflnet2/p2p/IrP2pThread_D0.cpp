// gflnet2::p2p::IrP2pThread::~IrP2pThread (deleting) @ 0x00413a98 (retail span
// 0x00413a98..0x00413b04, 108 bytes, plus the 8-byte literal pool at 0x00413afc).
//
// Deleting destructor. It stores the vptr 0x0064be3c, releases the four heap blocks at
// +0xc, +0x10, +0x28 and +0x24 in that order, re-points the vptr at the base table
// 0x0064c1b0, destroys the thread object at +0x8 through vtable slot 1 and passes the
// object to operator delete (0x00301810).
//
// Image symbol: _ZN7gflnet23p2p11IrP2pThreadD0Ev
//
// Lane: asm. Two fixed vptr literals (0x0064be3c for the class, then 0x0064c1b0 for the
// base subobject) frame the release sequence, the base teardown is inlined as the
// vtable-slot-1 call, and gflnet2::p2p::IrP2pThread has no header in this tree.
//
// C++ equivalent:
//   IrP2pThread::~IrP2pThread()
//   {
//       gfl2::heap::GflHeapFreeMemoryBlock(m_unk0c);   // +0xc
//       gfl2::heap::GflHeapFreeMemoryBlock(m_unk10);   // +0x10
//       gfl2::heap::GflHeapFreeMemoryBlock(m_unk28);   // +0x28
//       gfl2::heap::GflHeapFreeMemoryBlock(m_unk24);   // +0x24
//       if (m_unk08 != NULL)                           // +0x8, thread object
//       {
//           delete m_unk08;                            // vtable slot 1
//           m_unk08 = NULL;
//       }
//   }
//   // then operator delete(this)
extern "C"
{
__asm void _ZN7gflnet23p2p11IrP2pThreadD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, =0x0064be3c
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #12]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #16]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #40]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #36]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, =0x0064c1b0
    str r0, [r4]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |done|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r1, #0
    str r1, [r4, #8]
|done|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
