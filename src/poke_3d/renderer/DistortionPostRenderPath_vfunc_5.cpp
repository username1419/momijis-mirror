// poke_3d::renderer::DistortionPostRenderPath vfunc_5 @ 0x0042facc (8-byte retail
// span, 0x0042facc..0x0042fad4).
// Returns the container handed to the draw context, which sits at +0x6c of the
// object. Retail is `add r0, r0, #108; bx lr`.
//
// Image symbol: _ZN7poke_3d8renderer24DistortionPostRenderPath7vfunc_5Ev
//
// No class header survives for this type, so the member is declared here. It is
// declared non-virtual (the mangled name does not encode virtualness) to keep a
// local declaration from emitting a _ZTV that has no scatter region.
#include <nn/types.h>
#include <non_matchings.h>

namespace poke_3d
{
namespace renderer
{
    struct DistortionPostRenderPath
    {
        u8 aUnk00[0x6c];        // 0x00
        UNK_TYPE m_drawContext; // 0x6c
        UNK_TYPE* vfunc_5();
    };

    UNK_TYPE* DistortionPostRenderPath::vfunc_5()
    {
        return &m_drawContext;
    }
} // namespace renderer
} // namespace poke_3d
