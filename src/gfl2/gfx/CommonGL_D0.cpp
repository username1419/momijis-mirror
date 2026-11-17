// gfl2::gfx::CommonGL::~CommonGL @ 0x00354af0 (retail span 0x00354af0..0x00354b04,
// 20 bytes), deleting destructor, vtable slot +0x04.
//
// No destructor body runs: the object is handed to the allocator it holds at
// +0x4, and that allocator's slot +0x10 (IGLAllocator::Free) releases it. The
// complete-object teardown at 0x00354b04 is the other half of the pair.
//
// Image symbol: _ZN4gfl23gfx8CommonGLD0Ev
//
// Lane: asm. Deleting destructor, and CommonGL's first virtual is that
// destructor pair (include/gfl2/gfx/CommonGL.h), so a C++ definition emits
// `_ZTV<CommonGL>` that retail keeps in the raw data tail. The body is the
// allocator's own dispatch with `this` moved to r1 and the allocator to r0,
// which only the compiler's delete lowering spells.
//
// C++ equivalent:
//   CommonGL::~CommonGL()
//   {
//       pAllocator->Free(this); // +0x4, IGLAllocator slot +0x10
//   }
extern "C"
{
__asm void _ZN4gfl23gfx8CommonGLD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
