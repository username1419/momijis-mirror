// gfl2::renderingengine::scenegraph::AABBTree deleting destructor @ 0x0032da2c
// (88-byte retail span, 0x0032da2c..0x0032da84; the last two words are the vptr
// 0x006474cc and the complete-object destructor address 0x0032da84).
//
// Slot 1 (+0x4) of the AABBTree vtable at 0x006474c4. It stores the vptr and
// returns the tree buffer at +0x4c through func_00103e44, which is handed the
// complete-object destructor as its second argument; the buffer object's slot 4
// then releases it. Finally the tree itself is released through the allocator at
// +0x4, which is the tail dispatch at the end of the body.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8AABBTreeD0Ev
//
// Lane: asm. A C++ destructor definition emits the whole D0/D1/D2 group in one
// section, so the separate 88-byte D0 span cannot be produced from source, and
// the vptr store needs the fixed literal 0x006474cc (vtable + 8).
//
// C++ equivalent:
//   void AABBTree::DeletingDestructor()
//   {
//       if (m_pTreeBuffer4c != NULL)
//       {
//           pBuffer = func_00103e44(m_pTreeBuffer4c, pCompleteDestructor); // 0x0032da84
//           pBuffer->Release();                                            // slot 4
//       }
//       m_pAllocator4->Release(this); // slot 4, tail dispatch
//   }
#include <gfl2/renderingengine/scenegraph/AABBTree.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8AABBTreeD0Ev()
{
    IMPORT func_00103e44
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #64]
    ldr r0, [r0, #76]
    str r1, [r4]
    cmp r0, #0
    beq L_0032da64
    ldr r1, [pc, #48]
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #12]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0032da64
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x006474cc
    DCD 0x0032da84
}
}
