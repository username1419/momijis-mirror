// gfl2::renderingengine::scenegraph::SceneGraphManager complete-object
// destructor: releases the four owned sub-objects at +0x14..+0x20, drops both
// display lists through the allocator at +0x4 and destroys the embedded
// AABBTree at +0x24.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   gfl2::renderingengine::scenegraph::SceneGraphManager::~SceneGraphManager()
//   {
//     this->vptr  = 0x00647454;
//     this->vptr2 = 0x00647454 + 0x14;
//     if (this->p8)  { delete this->p8;  this->p8  = 0; }
//     if (this->p7)  { delete this->p7;  this->p7  = 0; }
//     if (this->p6)  { delete this->p6;  this->p6  = 0; }
//     if (this->p5)  { delete this->p5;  this->p5  = 0; }
//     for (u32 i = 0; i < 2; i++)
//       this->pAllocator->Free(*(void **)(this + 0x90 + i * 8));
//     this->aabbTree.~AABBTree() - 0x24;
//   }
//
// Retail span 0x0032c304..0x0032c3cc (200 bytes, last word is the vptr).
#include <gfl2/renderingengine/scenegraph/SceneGraphManager.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph17SceneGraphManagerD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8AABBTreeD1Ev
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, [pc, #180]
    ldr r0, [r0, #32]
    mov r4, #0
    add r2, r1, #20
    str r1, [r5]
    cmp r0, #0
    str r2, [r5, #8]
    beq L_0032c33c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r4, [r5, #32]
L_0032c33c
    ldr r0, [r5, #28]
    cmp r0, #0
    beq L_0032c358
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r4, [r5, #28]
L_0032c358
    ldr r0, [r5, #24]
    cmp r0, #0
    beq L_0032c374
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r4, [r5, #24]
L_0032c374
    ldr r0, [r5, #20]
    cmp r0, #0
    beq L_0032c390
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r4, [r5, #20]
L_0032c390
    mov r4, #0
L_0032c394
    ldr r0, [r5, #4]
    add r1, r5, r4, lsl #3
    ldr r1, [r1, #144]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    add r4, r4, #1
    cmp r4, #2
    bcc L_0032c394
    add r0, r5, #36
    bl _ZN4gfl215renderingengine10scenegraph8AABBTreeD1Ev
    sub r0, r0, #36
    pop {r4, r5, r6, pc}
    DCD 0x00647454
}
}
