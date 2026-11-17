// Regulation::Regulation @ 0x0015b530 (36-byte retail span,
// 0x0015b530..0x0015b554).
//
// Constructor: stores the class vptr 0x0063d824, clears the data pointer and the
// two trailing words, and keeps the heap it was handed at +0x04. The store order
// is retail's: the clear at +0x08 and the vptr precede the heap, the clears at
// +0x0c and +0x10 follow it.
//
// Image symbol: _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE
//
// Lane: asm. The vptr is a fixed data-tail literal; a C++ constructor writes a
// relocatable `_ZTV10Regulation` reference plus a `vptr`-relative store order of
// its own. The constructor is also alone in this TU because armcc merges a file's
// `__asm` functions into one `.emb_text` section and the pin selects all of it.
//
// C++ equivalent:
//   Regulation::Regulation(gfl2::heap::CtrHeapBase* pHeap)
//       : m_pHeap(pHeap), m_pData(NULL), m_unkC(0), m_unk10(0)
//   {
//   }

#include <Regulation.h>

__asm Regulation::Regulation(gfl2::heap::CtrHeapBase* pHeap)
{
    ldr r3, =0x0063d824
    mov r2, #0x0
    str r2, [r0, #0x8]
    str r3, [r0, #0x0]
    str r2, [r0, #0xc]
    str r1, [r0, #0x4]
    str r2, [r0, #0x10]
    bx lr
}
