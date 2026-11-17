// gfl2::gfx::ctr::CTRCommandBuffer<16u>::~CTRCommandBuffer @ 0x005a2390
// (retail span 0x005a2390..0x005a23a8, 24 bytes), deleting destructor, vtable
// slot +0x04.
//
// No destructor body runs: the object is handed to the allocator it holds at
// +0x4, and that allocator's slot +0x10 (IGLAllocator::Free) releases it. It
// runs when a 16-entry command buffer is destroyed through a base pointer with
// delete.
//
// Image symbol: _ZN4gfl23gfx3ctr16CTRCommandBufferILj16EED0Ev
//
// Lane: asm. The pinned symbol is a class-template instantiation
// (`CTRCommandBufferILj16EE`) that no header models; CTRGL.h carries only the
// flat nngx block also named CTRCommandBuffer (head plus three tails), so a C++
// definition would have to declare the template, emit its `_ZTV` and instances,
// and keep this exact spelling. The body is the deleting half of a destructor
// pair whose free the allocator interface performs, which only the compiler's
// own `delete` lowering spells.
//
// C++ equivalent:
//   CTRCommandBuffer<16>::~CTRCommandBuffer()
//   {
//       pAllocator->Free(this); // +0x4 the object's allocator, vtable +0x10
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr16CTRCommandBufferILj16EED0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #16]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
