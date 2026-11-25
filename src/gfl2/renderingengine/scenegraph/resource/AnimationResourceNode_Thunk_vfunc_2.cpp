// gfl2::renderingengine::scenegraph::resource::AnimationResourceNode GetInheritance, +8 sub-vtable
// @ 0x004d11d4 (retail span 0x004d11d4..0x004d11e0, 12 bytes, last word is the descriptor).
// Type-descriptor getter for slot 2 of the secondary vtable: returns 0x006a392c, the class tag
// kept in the data tail, and ignores `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource21AnimationResourceNode14GetInheritanceEv
//
// Embedded asm: pointer-adjustor thunk whose whole body is a literal-pool load of the descriptor
// address, so no `this` arithmetic survives in source form.
//
// C++ shape: returns the static type descriptor; the sub-object offset is not used.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource21AnimationResourceNode14GetInheritanceEv()
{
    ldr r0, [pc, #0]
    bx lr
    DCD 0x006a392c
}
}
