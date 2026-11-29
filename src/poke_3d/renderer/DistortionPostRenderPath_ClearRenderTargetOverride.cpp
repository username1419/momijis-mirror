// poke_3d::renderer::DistortionPostRenderPath vfunc_8 @ 0x0042fb04 (4-byte retail
// span, 0x0042fb04..0x0042fb08).
// Empty slot in retail: the whole body is `bx lr`.
//
// Image symbol: _ZN7poke_3d8renderer24DistortionPostRenderPath7ClearRenderTargetOverrideEv
//
// No class header survives for this type, so the member is declared here and
// kept non-virtual, which reproduces the pinned symbol without a _ZTV.
namespace poke_3d
{
namespace renderer
{
    struct DistortionPostRenderPath
    {
        void ClearRenderTargetOverride();
    };

    void DistortionPostRenderPath::ClearRenderTargetOverride() {}
} // namespace renderer
} // namespace poke_3d
