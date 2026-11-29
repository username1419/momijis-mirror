// poke_3d::renderer::DistortionPostRenderPath::DrawableNodeOverride @ 0x0042fafc (retail span
// 0x0042fafc..0x0042fb04, 8 bytes). Vtable slot 0x18.
// It returns the address of the +0x38 subobject.
//
// Image symbol:
// _ZN7poke_3d8renderer24DistortionPostRenderPath20DrawableNodeOverrideEv
//
// Embedded asm: the body is the bare `add r0, r0, #56` return of a subobject the class
// has no declared member for.

// C++: void* poke_3d::renderer::DistortionPostRenderPath::DrawableNodeOverride()
// {
//     return &m_subobject38;
// }
extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPath20DrawableNodeOverrideEv()
{
    add r0, r0, #56
    bx lr
}
}
