// gfl2::renderingengine::renderer::DrawManager deleting destructor @ 0x0033dccc (retail span
// 0x0033dccc..0x0033dcec, 32 bytes).
// Primary vtable slot 1: runs the class's complete-object destructor, then returns the
// manager through slot 4 of its own allocator's vtable (+0x4), which is where this class frees.
//
// Image symbol: _ZN4gfl215renderingengine8renderer11DrawManagerD0Ev
//
// Embedded asm: the free dispatches through the allocator vtable with the allocator in r0 and the
// manager in r1, a shape armcc does not lay out from a destructor body.
//
// C++ shape: ~DrawManager() { } then pAllocator->vfunc_4(this) as a tail call.
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer11DrawManagerD0Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer11DrawManagerD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine8renderer11DrawManagerD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
