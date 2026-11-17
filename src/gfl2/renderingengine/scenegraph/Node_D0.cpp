// gfl2::renderingengine::scenegraph::Node::~Node (deleting) @ 0x0032d11c
// (120-byte retail span, 0x0032d11c..0x0032d194; the two literal words end it).
// Slot 1 of the Node table. It republishes the primary and NodeTrait vptrs, drops
// the global scene-graph node count at 0x0066efcc (+0x10) when that counter
// exists, then releases the storage through the allocator at +0x4 (vtable slot
// 4). Retail asserts the count is not already zero, but the call was compiled
// out, which leaves its argument setup and a `mov r0,r0` barrier in the body.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph4NodeD0Ev
//
// C++ equivalent:
//   Node::~Node()
//   {
//       pTraitVtbl = (void*)0x00647488;   // +0x8
//       pVtbl = (void*)0x00647474;        // +0x0
//       if (pNodeCounter != NULL)
//       {
//           GFL_ASSERT(pNodeCounter->dwCount != 0);   // compiled out in retail
//           pNodeCounter->dwCount = pNodeCounter->dwCount - 1;
//       }
//       pAllocator->Release(this);        // the allocator at +0x4, slot 4
//   }
//
// Lane: embedded asm. Three constructs no source form reproduces: the two fixed
// vptr literals (C++ would reference _ZTV<Node> and the NodeTrait table, and
// neither has a scatter region), the compiled-out assert's `mov r0..r3,#0`
// argument setup with its trailing `mov r0,r0` barrier (the shape documented in
// notes/init_calltrees.md and src/GameSys/InitializeGlobalModules.cpp), and the
// D0 entry itself, since a C++ destructor emits the D1/D0 pair in one section
// and this span holds one entry point.
#include <gfl2/renderingengine/scenegraph/Node.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph4NodeD0Ev()
{
    ldr r1, [pc, #104]
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #96]
    add r0, r1, #20
    str r0, [r4, #8]
    str r1, [r4]
    ldr r0, [r5]
    cmp r0, #0
    beq L_0032d174
    ldr r0, [r0, #16]
    cmp r0, #0
    bne L_0032d164
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0032d164
    ldr r0, [r5]
    ldr r1, [r0, #16]
    sub r1, r1, #1
    str r1, [r0, #16]
L_0032d174
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x00647474
    DCD 0x0066efcc
}
}
