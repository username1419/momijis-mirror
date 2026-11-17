// gfl2::thread::Thread::Thread @ 0x00367b34 (retail span 0x00367b34..0x00367b9c,
// 104 bytes; ends in the vptr literal 0x006495e0).
//
// Constructor: publishes the vptr, then placement-news a 0x20-byte ThreadAdapter3ds
// on the caller's heap, passing 0, the interface, the heap, the flag and the stack
// size, and stores it at +0x4.
//
// Image symbol: _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj
//
// Embedded asm: the vptr store is a fixed literal, and the placement-new operator
// and the adapter constructor are reached through this section's literal pool
// rather than through symbols a C++ spelling can pin.
//
// C++ shape: m_pAdapter = new (pHeap) ThreadAdapter3ds(0, pInterface, pHeap, flag,
// stackSize);
#include <gfl2/thread/Thread.h>
#include <gfl2/thread/ThreadAdapter3ds.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <operators.h>

namespace gfl2
{
namespace thread
{
__asm Thread::Thread(ThreadInterface* pInterface, heap::CtrHeapBase* pHeap, bool flag, u32 stackSize)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl26thread16ThreadAdapter3dsC1EjPNS_4heap11CtrHeapBaseEhj
    stmdb sp!, {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, =0x006495e0
    mov r5, r2
    vpush {d8}
    sub sp, sp, #4
    mov r7, r3
    vldr s16, [sp, #0x20]
    str r0, [r4]
    mov r1, r2
    mov r0, #0x20
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq no_adapter
    vstr s16, [sp]
    mov r3, r7
    mov r2, r5
    mov r1, r6
    bl _ZN4gfl26thread16ThreadAdapter3dsC1EjPNS_4heap11CtrHeapBaseEhj
no_adapter
    str r0, [r4, #4]
    add sp, sp, #4
    mov r0, r4
    vpop {d8}
    ldmia sp!, {r4, r5, r6, r7, pc}
}
} // namespace thread
} // namespace gfl2
