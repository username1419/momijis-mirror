// gfl2::crypto::CryptoThreadController::CryptoThreadController @ 0x00366d58
// (28-byte retail span, 0x00366d58..0x00366d74; the last word is the vptr
// literal).
//
// Constructor. It publishes the vptr, stores the heap at +0x04, clears +0x08 and
// keeps the second argument at +0x0c. The thread pointer at +0x08 stays null
// until the controller starts its thread.
//
// Image symbol: _ZN4gfl26crypto22CryptoThreadControllerC1EPNS_4heap11CtrHeapBaseEj
//
// Lane: asm. The vptr is the fixed literal 0x00649534 where C++ would store
// _ZTV<CryptoThreadController> + 8, and `stmib r0, {r1, r12}` writes the two
// words at +0x04/+0x08 in one instruction.
#include <gfl2/crypto/CryptoThreadController.h>

// C++ equivalent:
//   CryptoThreadController::CryptoThreadController(heap::CtrHeapBase* pHeap, u32 param3)
//   {
//       m_pHeap04 = pHeap;   // +0x04
//       m_pThread08 = NULL;  // +0x08
//       m_unk0c = param3;    // +0x0c
//   }

extern "C"
{
__asm void _ZN4gfl26crypto22CryptoThreadControllerC1EPNS_4heap11CtrHeapBaseEj()
{
    mov r12, #0
    ldr r3, =0x00649534
    stmib r0, {r1, r12}
    str r2, [r0, #0xc]
    str r3, [r0, #0x0]
    bx lr
}
}
