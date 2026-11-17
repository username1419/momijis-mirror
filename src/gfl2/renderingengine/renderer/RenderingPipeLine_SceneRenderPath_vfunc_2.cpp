// gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath::vfunc_2 @ 0x0033e714
// (4-byte retail span, 0x0033e714..0x0033e718).
// Slot 2 of the SceneRenderPath table, the empty default every path that does not
// need its own per-frame hook keeps. DofRenderPath, MakeBlurImagePath,
// MakeReductionImagePath, StretchBltFrameBufferPath and ColorShaderTextureRenderPath
// point at the same word, so the definition belongs to the base class.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7vfunc_2Ev
#include <gfl2/renderingengine/renderer/RenderingPipeLine.h>

namespace gfl2
{
namespace renderingengine
{
    namespace renderer
    {
        void RenderingPipeLine::SceneRenderPath::vfunc_2() {}
    } // namespace renderer
} // namespace renderingengine
} // namespace gfl2
