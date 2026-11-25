// gfl2::renderingengine::scenegraph::resource::LightSetResourceNode::vfunc_2
// (+8 adjustor thunk) @ 0x004d11bc (12-byte retail span, 0x004d11bc..0x004d11c8).
// Vtable slot 0x8 of the sub-table at +0x8. The body loads the class tag pointer
// that follows it and returns that, never touching this: the span is the leaf slot
// that reports the node's dynamic type.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNode14GetInheritanceEv
//
// C++ equivalent: void *vfunc_2() const { return &mTypeDescriptor; }
//
// Lane: asm. The descriptor is a literal data word carried in the span, which the
// assembler renders as the `rsbeq r3, sl, r4, lsl r9` line; C++ emits a _ZTI
// reference there instead. The pin also spells the slot `Ev` although the body
// reads no argument, and the pinned _ZThn8_ spelling only comes from a
// compiler-placed thunk.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNode14GetInheritanceEv()
{
    ldr r0, [pc]
    bx lr
    rsbeq r3, sl, r4, lsl r9
}
}
