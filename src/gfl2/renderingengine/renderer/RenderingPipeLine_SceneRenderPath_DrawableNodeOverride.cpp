// gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath::DrawableNodeOverride
// @ 0x0033ef54 (retail span 0x0033ef54..0x0033ef5c, 8 bytes).
// vtable slot +0x18 of the scene render path: reports "nothing pending", so a
// pipe line that has no scene work can run the path without a wait.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath14DrawableNodeOverrideEv
//
// No header declares the class, so the view classes are declared here. The
// destructor comes first so it owns the key-function slot and this TU emits no
// _ZTV.
#include <nn/types.h>

namespace gfl2
{
namespace renderingengine
{
    namespace renderer
    {
        class RenderingPipeLine
        {
        public:
            class SceneRenderPath
            {
            public:
                virtual ~SceneRenderPath(); // +0x00 complete 0x0033f5f4, +0x04 deleting 0x0033f758
                virtual void vfunc_2();     // +0x08 0x0033e714
                virtual void vfunc_3();     // +0x0c
                virtual void vfunc_4();     // +0x10
                virtual u32 DrawableNodeOverride(); // +0x14
                virtual u32 vfunc_6();      // +0x18
            };
        };

        u32 RenderingPipeLine::SceneRenderPath::DrawableNodeOverride()
        {
            return 0;
        }

    } // namespace renderer
} // namespace renderingengine
} // namespace gfl2
