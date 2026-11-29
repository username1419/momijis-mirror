#ifndef MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERINGPIPELINE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERINGPIPELINE_H

#include <nn/types.h>

// gfl2::renderingengine::renderer::RenderingPipeLine, 0x80 bytes
// (include/app/util/app_rendering_manager_internal/EffectRenderingPipeLine.h).
//
// Only the nested SceneRenderPath table is declared here, because that is all the
// converted slots need. A scene render path draws through the scene graph instead
// of a single draw context; the empty slot 2 and the zero slot 5 are the shared
// defaults that most of the game's paths inherit.
//
// Known primary slots, in retail order:
//   +0x08 vfunc_2  0x0033e714  empty
//   +0x10 vfunc_4  0x0033e708  (inherited)
//   +0x14 vfunc_5  0x0033eb14  returns 0
//
// Slot 0 is declared first so no TU that defines a later slot emits _ZTV.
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
                virtual ~SceneRenderPath(); // +0x00 complete, +0x04 deleting
                virtual void vfunc_2();     // +0x08 0x0033e714 empty
                virtual void Execute();     // +0x0c
                virtual void vfunc_4();     // +0x10 0x0033e708 (inherited)
                virtual u32 vfunc_5();      // +0x14 0x0033eb14 returns 0
            };
        };
    } // namespace renderer
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERINGPIPELINE_H
