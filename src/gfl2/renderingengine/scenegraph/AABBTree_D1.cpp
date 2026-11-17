// gfl2::renderingengine::scenegraph::AABBTree::~AABBTree @ 0x0032da84 (68-byte
// retail span, 0x0032da84..0x0032dac8; the last word is the vptr pool entry).
// Complete-object destructor, slot 0 of the AABBTree table. It republishes the
// class vptr, then, when the tree buffer at +0x4c is set, asks func_00103e44 for
// the object that owns the buffer and releases it through the allocator that
// object reports at +0xc (vtable slot 4). The deleting destructor reuses this
// body.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8AABBTreeD1Ev
//
// C++ equivalent:
//   AABBTree::~AABBTree()
//   {
//       pVtbl = (void*)0x006474cc;             // the AABBTree vtable + 8
//       pTreeBuffer = *(void**)(this + 0x4c);
//       if (pTreeBuffer != NULL)
//       {
//           void* pOwner = func_00103e44(pTreeBuffer);   // the buffer's owner
//           (*pOwner->pAllocator->slot4)(pOwner->pAllocator, pOwner);
//       }
//   }
//
// Lane: embedded asm. Retail stores a fixed vptr literal at +0x0, and a C++
// destructor would reference _ZTV<AABBTree> instead, which has no scatter region
// (the table sits in the raw data tail at 0x006474c4). The destructor body is
// also inlined into D0 here, and the pool word that holds the vptr is placed
// inside the span by the scheduler.
#include <gfl2/renderingengine/scenegraph/AABBTree.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8AABBTreeD1Ev()
{
    IMPORT func_00103e44
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    ldr r1, [pc, #44]
    cmp r0, #0
    str r1, [r4]
    beq L_0032dabc
    sub r1, pc, #36
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #12]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0032dabc
    mov r0, r4
    pop {r4, pc}
    DCD 0x006474cc
}
}
