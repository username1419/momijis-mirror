// gfl2::thread::ThreadAdapter3ds::ThreadAdapter3ds @ 0x003677e8 (260-byte retail span,
// 0x003677e8..0x003678ec; the last eight bytes are the two vtable pool words).
//
// Builds the CTR thread adapter: stores the id, heap and flag, publishes the
// vptr, allocates the event at +0x18, the simple stack area at +0x14 (which
// allocates its block on the same heap) and the nn::os thread object at +0x10
// ({handle, state = 1}). The stack-area size is r3 promoted through r6.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3dsC1EjPNS_4heap11CtrHeapBaseEhj
//
// Lane: asm. The constructor stores the fixed vptr literal 0x006495a8 (and the
// stack area's 0x00649598 from a second pool word); a C++ constructor emits
// relocatable `_ZTV` references instead, and both retail vtables live in the raw
// data tail.
//
// C++ equivalent:
//   ThreadAdapter3ds::ThreadAdapter3ds(u32 unk04, heap::CtrHeapBase* pHeap, u8 flag, u32 stackSize)
//       : m_unk04(unk04), m_pHeap(pHeap), m_unk0C(flag), m_unk1C(0)
//   {
//       this->m_pThread = NULL;
//       this->m_pEvent = new (pHeap) Event(pHeap);
//       if (stackSize == 0)
//           GFL_ASSERT(0);                        // compiled out in retail
//       this->m_pStackArea = new (pHeap) SimpleStackArea(stackSize);
//       this->m_pThread = new (pHeap) nn::os::Thread();  // {handle 0, state 1}
//   }
#include <gfl2/thread/ThreadAdapter3ds.h>
#include <gfl2/thread/Event.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <operators.h>

namespace gfl2
{
namespace thread
{
__asm ThreadAdapter3ds::ThreadAdapter3ds(u32 unk04, heap::CtrHeapBase* pHeap, u8 flag, u32 stackSize)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r0, r1
    ldr r6, [sp, #0x18]
    mov r5, r2
    mov r1, r2
    str r2, [r4, #8]
    ldr r2, =0x006495a8
    mov r7, #0
    str r2, [r4]
    str r7, [r4, #0x10]
    strb r7, [r4, #0x1c]
    str r0, [r4, #4]
    mov r0, #8
    strb r3, [r4, #0xc]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
    cmp r6, #0
    str r0, [r4, #0x18]
    bne alloc_stack_area
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
alloc_stack_area
    ldr r1, [r4, #8]
    mov r0, #0x24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq store_stack_area
    ldr r2, [r4, #8]
    mov r5, r0
    str r7, [r0, #4]!
    ldr r3, =0x00649598
    str r7, [r0, #4]
    str r7, [r0, #8]
    str r7, [r0, #0xc]
    strb r7, [r0, #0x10]
    str r3, [r5]
    str r6, [r5, #0x20]
    mov r1, r6
    mov r0, r2
    str r7, [r5, #0x1c]
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    mov r1, r0
    mov r0, r5
    str r1, [r5, #0x1c]
store_stack_area
    str r0, [r4, #0x14]
    ldr r1, [r4, #8]
    mov r0, #8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq store_thread
    mov r1, #1
    str r7, [r0]
    strb r1, [r0, #4]
store_thread
    str r0, [r4, #0x10]
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
}
} // namespace thread
} // namespace gfl2
