// gfl2::gfx::GLFixedSizeContainer<gfl2::gfx::DrawUtil::Impl::DrawCommand>::~GLFixedSizeContainer
// @ 0x005a1e38 (retail span 0x005a1e38..0x005a1eb0, 120 bytes, plus the 4-byte
// literal pool at 0x005a1eac holding 0x00648ca8).
//
// Publishes the primary vptr and the secondary table's address at +0x20, then
// releases each element pointer at +0x4, +0x8 and +0xc through the +0x10 slot of
// the object held at +0x28, skipping any that is null. The same body shape as
// the CullingObjectNode instantiation, with its own table.
//
// Image symbol: _ZN4gfl23gfx20GLFixedSizeContainerIN4gfl23gfx8DrawUtil4Impl11DrawCommandEED1Ev
//
// Lane: asm. Both vptr stores are fixed literals (0x00648ca8 for the primary
// table and 0x00648cb8 for the +0x20 secondary, formed as table + 16), and the
// element releases dispatch through +0x10, the slot IGLAllocator::Free occupies,
// which no header types for these element pointers. The class is a template with
// no header either.
//
// C++ equivalent:
//   GLFixedSizeContainer<DrawUtil::Impl::DrawCommand>::~GLFixedSizeContainer()
//   {
//       dwUnk00 = 0x00648ca8;          // the primary vptr
//       dwUnk20 = 0x00648cb8;          // the secondary base's table address
//       if (pUnk04 != NULL)
//           pAllocator->vfunc_4(pUnk04); // +0x28, slot +0x10
//       if (pUnk08 != NULL)
//           pAllocator->vfunc_4(pUnk08);
//       if (pUnk0c != NULL)
//           pAllocator->vfunc_4(pUnk0c);
//   }
extern "C"
{
__asm void _ZN4gfl23gfx20GLFixedSizeContainerIN4gfl23gfx8DrawUtil4Impl11DrawCommandEED1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    ldr r0, [pc, #96]
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq L_005a1e6c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1e6c
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_005a1e88
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1e88
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_005a1ea4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1ea4
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648ca8
}
}
