// gfl2::renderingengine::scenegraph::SceneGraphManager::Initialize @ 0x0032d93c
// (240-byte retail span, 0x0032d93c..0x0032da2c; 212 bytes of code and the
// 7-word pool at 0x0032da10).
// The body is the AABBTree constructor: its caller is
// SceneGraphManager::Create, which passes the tree at manager+0x24 as `this`
// (include/gfl2/renderingengine/scenegraph/SceneGraphManager.h records the
// evidence; the pin keeps Ghidra's name). It chains the GLMemory base (inline
// vptr store), takes the allocator at +0x4 from the current-heap globals
// 0x0066ed44 / 0x0066ed3c with 0x0066ed38 as the fallback and clears the
// one-shot override at 0x0066ed44, republishes the AABBTree vptr, seeds the four
// 16-byte boxes at +0x08/+0x18/+0x28/+0x38 with a unit-scale entry, and zeroes
// the six words at +0x48.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph17SceneGraphManager10InitializeEv
//
// C++ equivalent:
//   AABBTree::AABBTree()
//   {
//       pAllocator = NULL;                                // +0x4, from GLMemory
//       u32 heapA = *(u32*)0x0066ed44, heapB = *(u32*)0x0066ed3c;
//       if ((heapA | heapB) != 0)
//       {
//           if (heapA == 0)
//           {
//               if (heapB != 0)
//                   heapA = heapB;
//               else
//               {
//                   GFL_ASSERT(0);                        // compiled out in retail
//                   heapA = *(u32*)0x0066ed38;
//               }
//           }
//           pAllocator = heapA;
//       }
//       *(u32*)0x0066ed44 = 0;
//       pVtbl = (void*)0x006474cc;                        // the AABBTree table + 8
//       boxes at +0x08/+0x18/+0x28/+0x38 = {0.0f, 1.0f, 0.0f, 0.0f};
//       words at +0x48..+0x5c = 0;
//   }
//
// Lane: embedded asm. Two fixed vptr literals (0x00648fd0 for the inlined
// GLMemory base, 0x006474cc for AABBTree); a C++ constructor would reference
// _ZTV<GLMemory> and _ZTV<AABBTree>, and neither table has a scatter region. The
// body also carries the compiled-out assert's `mov r0..r3,#0` setup and
// `mov r0,r0` barrier, and retail's pool order (vptr last) is not first-use
// order, so the literal pool cannot be left to the compiler either.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph17SceneGraphManager10InitializeEv(void* pThis)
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
    beq     L_0032d99c
    cmp     r0, #0x0
    bne     L_0032d998
    cmp     r1, #0x0
    movne   r0, r1
    bne     L_0032d998
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, lit_heapC
    ldr     r0, [r0, #0x0]
L_0032d998
    str     r0, [r4, #0x4]
L_0032d99c
    ldr     r0, lit_vtbl
    str     r5, [r6, #0x0]
    vldr    s0, lit_zero
    str     r0, [r4, #0x0]
    vstr    s0, [r4, #0x8]
    vldr    s1, lit_one
    vstr    s0, [r4, #0xc]
    add     r1, r4, #0x10
    add     r0, r4, #0x20
    vstmia  r1, {s0, s1}
    add     r1, r4, #0x30
    vstr    s0, [r4, #0x18]
    vstr    s0, [r4, #0x1c]
    vstmia  r0, {s0, s1}
    add     r0, r4, #0x40
    vstr    s0, [r4, #0x28]
    vstr    s0, [r4, #0x2c]
    vstmia  r1, {s0, s1}
    vstr    s0, [r4, #0x38]
    vstr    s0, [r4, #0x3c]
    vstmia  r0, {s0, s1}
    mov     r0, r4
    str     r5, [r4, #0x48]
    str     r5, [r4, #0x4c]
    str     r5, [r4, #0x50]
    str     r5, [r4, #0x54]
    str     r5, [r4, #0x58]
    str     r5, [r4, #0x5c]
    pop     {r4, r5, r6, pc}
lit_heapA
    DCD 0x0066ed44
lit_heapB
    DCD 0x0066ed3c
lit_vtblGLMemory
    DCD 0x00648fd0
lit_heapC
    DCD 0x0066ed38
lit_vtbl
    DCD 0x006474cc
lit_zero
    DCD 0x00000000
lit_one
    DCD 0x3f800000
}
}
