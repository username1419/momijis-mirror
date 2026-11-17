// gfl2::renderingengine::scenegraph::Node::Node @ 0x0032d048 (retail span
// 0x0032d048..0x0032d11c, 212 bytes: 188 of code plus the 6-word literal pool at 0x0032d104).
// Base-object constructor. It publishes the GLMemory vptr, picks the allocator from the
// current-heap globals 0x0066ed44 and 0x0066ed3c (falling back to 0x0066ed38) and clears the
// one-shot override, then publishes the Node vptr and the NodeTrait vptr at +0x8 and bumps the
// global node counter reached through 0x0066efcc.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph4NodeC1Ev
//
// Embedded asm: fixed-literal vptr stores with no relocatable _ZTV, and the six pool words are
// written in retail's order, which is not their first-use order.
//
// C++ shape: publishes the GLMemory vptr, resolves the allocator from the three current-heap
// globals, then publishes the Node and NodeTrait vptrs and increments the node counter.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph4NodeC1Ev(void* pThis)
{
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, lit_vtblGLMemory
    ldr     r6, lit_heapA
    ldr     r1, lit_heapB
    mov     r5, #0x0
    stmia   r4, {r0, r5}
    ldr     r0, [r6, #0x0]
    ldr     r1, [r1, #0x0]
    orrs    r2, r0, r1
    beq     L_0032d0a8
    cmp     r0, #0x0
    bne     L_0032d0a4
    cmp     r1, #0x0
    movne   r0, r1
    bne     L_0032d0a4
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, lit_heapC
    ldr     r0, [r0, #0x0]
L_0032d0a4
    str     r0, [r4, #0x4]
L_0032d0a8
    ldr     r0, lit_vtblNode
    str     r5, [r6, #0x0]
    ldr     r5, lit_nodeCounter
    add     r1, r0, #0x14
    str     r0, [r4, #0x0]
    str     r1, [r4, #0x8]
    ldr     r0, [r5, #0x0]
    cmp     r0, #0x0
    beq     L_0032d0fc
    ldrd    r0, [r0, #0xc]
    cmp     r0, r1
    bhi     L_0032d0ec
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_0032d0ec
    ldr     r0, [r5, #0x0]
    ldr     r1, [r0, #0x10]
    add     r1, r1, #0x1
    str     r1, [r0, #0x10]
L_0032d0fc
    mov     r0, r4
    pop     {r4, r5, r6, pc}
lit_heapA
    DCD 0x0066ed44
lit_heapB
    DCD 0x0066ed3c
lit_vtblGLMemory
    DCD 0x00648fd0
lit_heapC
    DCD 0x0066ed38
lit_nodeCounter
    DCD 0x0066efcc
lit_vtblNode
    DCD 0x00647474
}
}
