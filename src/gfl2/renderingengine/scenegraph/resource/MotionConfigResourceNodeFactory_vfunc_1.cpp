// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNodeFactory::
// vfunc_1 @ 0x0033bd9c (retail span 0x0033bd9c..0x0033bdb0, 20 bytes).
//
// Table slot 1: passes this to the allocator pointer at +0x4 and calls that
// allocator's slot 4, leaving the object's memory to its owner.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource31MotionConfigResourceNodeFactory7vfunc_1Ev
//
// Embedded asm: the release is an indirect dispatch through the +0x4 allocator's
// slot 4 rather than a direct operator delete, and the class has no header in
// this tree.
//
// C++ shape: m_pOwner->Release(this);
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource31MotionConfigResourceNodeFactory7vfunc_1Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
