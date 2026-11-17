// gflnet2::boss::BossFileReadThread::~BossFileReadThread (deleting) @ 0x0041ce74
// (retail span 0x0041ce74..0x0041ced0, 92 bytes, plus the 4-byte literal pool at
// 0x0041cecc). Filed as vfunc_1.cpp; the pinned symbol is the deleting destructor.
//
// Deleting destructor. It stores the vptr 0x0064c1e0 (vtable 0x0064c1d8 + 8),
// releases the read buffer at +0x10 through gfl2::heap::GflHeapFreeMemoryBlock,
// destroys the thread object at +0x68 through vtable slot 1, and passes the object
// to operator delete (0x00301810).
//
// Image symbol: _ZN7gflnet24boss18BossFileReadThreadD0Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064c1e0, and before the
// `b _ZdlPv` tail it runs armcc's adjust-back sequence `add r0,r4,#32; mov r0,r0;
// sub r0,r0,#32`, with the `mov r0,r0` barrier sitting between the two halves of the
// adjustment. A deleting destructor is compiler output rather than a source form.
//
// C++ equivalent:
//   BossFileReadThread::~BossFileReadThread()
//   {
//       if (m_p10 != NULL)                             // +0x10, read buffer
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p10);
//           m_p10 = NULL;
//       }
//       if (m_p68 != NULL)                             // +0x68, thread object
//       {
//           delete m_p68;                              // vtable slot 1
//           m_p68 = NULL;
//       }
//   }
//   // then operator delete(this)
extern "C"
{
__asm void _ZN7gflnet24boss18BossFileReadThreadD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #16]
    ldr	r1, [pc, #68]
    mov	r5, #0
    cmp	r0, #0
    str	r1, [r4]
    beq |L0041ce9c|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str	r5, [r4, #16]
|L0041ce9c|
    ldr	r0, [r4, #104]
    cmp	r0, #0
    beq |L0041ceb8|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r5, [r4, #104]
|L0041ceb8|
    add	r0, r4, #32
    mov r0, r0
    pop	{r4, r5, r6, lr}
    sub	r0, r0, #32
    b _ZdlPv
    dcd 0x0064c1e0
}
}
