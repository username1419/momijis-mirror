// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::CullingObjectNode*>::~GLFixedSizeContainer
// @ 0x005a22f8 (retail span 0x005a22f8..0x005a2390, 152 bytes: the 120-byte
// destructor at 0x005a22f8..0x005a2370 with its literal 0x00648d08 at
// 0x005a236c, then a 32-byte neighbour carried verbatim).
//
// Publishes the primary vptr and the secondary table's address at +0x20, then
// releases each element pointer at +0x4, +0x8 and +0xc through the +0x10 slot
// of the object held at +0x28, skipping any that is null.
//
// The span also swallows an un-split neighbour function at 0x005a2370, a
// 32-byte constructor that calls GLMemory::GLMemory and publishes 0x00648e40 at
// +0x0 and +0x8; it is transcribed verbatim after the destructor's literal.
// csv row 005A2370,FUN_005a2370,0,32 is still missing, so gen_stubs.py has no
// separate region for it.
//
// Image symbol: _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeEED1Ev
//
// Lane: asm. Both vptr stores are fixed literals (0x00648d08 for the primary
// table and 0x00648d18 for the +0x20 secondary, formed as table + 16), and the
// element releases dispatch through +0x10, the slot IGLAllocator::Free
// occupies, which no header types for these element pointers. The TU also
// carries the second function's bytes, which no C++ definition can absorb.
//
// C++ equivalent:
//   GLFixedSizeContainer<CullingObjectNode*>::~GLFixedSizeContainer()
//   {
//       dwUnk00 = 0x00648d08;          // the primary vptr
//       dwUnk20 = 0x00648d18;          // the secondary base's table address
//       if (pUnk04 != NULL)
//           pAllocator->vfunc_4(pUnk04); // +0x28, slot +0x10
//       if (pUnk08 != NULL)
//           pAllocator->vfunc_4(pUnk08);
//       if (pUnk0c != NULL)
//           pAllocator->vfunc_4(pUnk0c);
//   }
extern "C"
{
__asm void _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeEED1Ev()
{
    IMPORT _ZN4gfl23gfx8GLMemoryC1Ev
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    ldr r0, [pc, #96]
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq L_005a232c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a232c
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_005a2348
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a2348
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_005a2364
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a2364
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648d08
    push {r4, lr}
    bl _ZN4gfl23gfx8GLMemoryC1Ev
    ldr r1, [pc, #12]
    add r2, r0, #16
    str r1, [r0]
    str r2, [r0, #8]
    pop {r4, pc}
    DCD 0x00648e40
}
}
