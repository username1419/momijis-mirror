// gflnet2::p2p::IrP2pThread::~IrP2pThread @ 0x00413b04 (104-byte retail span, 0x00413b04..0x00413b6c)
//
// Complete-object destructor: re-points the vptr at 0x0064be3c, frees the IR
// transfer buffers at +0xc, +0x10, +0x28 and +0x24, then re-points at the base
// vptr 0x0064c1b0 and dispatches the base destructor through slot 1 of the object
// at +0x8.
//
// Image symbol: _ZN7gflnet23p2p11IrP2pThreadD1Ev
//
// Lane: asm. Complete-object destructor group pin (D1) with two fixed vptr
// literals (0x0064be3c then the base's 0x0064c1b0) and a hand-ordered free list
// (+0xc, +0x10, +0x28, +0x24); the C++ spelling emits its own D0 and the vtable.
//
// C++ equivalent:
//   IrP2pThread::~IrP2pThread()
//   {
//       gfl2::heap::GflHeapFreeMemoryBlock(m_p0c);
//       gfl2::heap::GflHeapFreeMemoryBlock(m_p10);
//       gfl2::heap::GflHeapFreeMemoryBlock(m_p28);
//       gfl2::heap::GflHeapFreeMemoryBlock(m_p24);
//       if (m_p08 != NULL)
//       {
//           m_p08->vfunc_1();
//           m_p08 = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN7gflnet23p2p11IrP2pThreadD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064be3c
    str r0, [r4]
    ldr r0, [r4, #12]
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
    pop {r4, pc}
}
}
