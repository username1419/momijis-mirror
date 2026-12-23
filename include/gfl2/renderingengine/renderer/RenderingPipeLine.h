#ifndef MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERINGPIPELINE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERINGPIPELINE_H

#include <nn/types.h>

// gfl2::renderingengine::renderer::RenderingPipeLine, 0x80 bytes
// (include/app/util/app_rendering_manager_internal/EffectRenderingPipeLine.h).
//
// Base class of the static module's render pipelines. The primary vtable
// (typeinfo 0x00625bbc) has the destructor pair followed by three pure slots:
//   +0x08 Reset          (clear the pipeline's per-frame state)
//   +0x0c GetRenderPath  (hand out the active render path)
//   +0x10 Begin          (start a frame on the pipeline)
// The nested SceneRenderPath table carries the per-path defaults; the empty
// slot 2 and the zero slot 5 are shared defaults most of the game's paths inherit.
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

            virtual ~RenderingPipeLine();                 // +0x00 0x0033f8d0 complete, +0x04 deleting
            virtual u32 Reset() = 0;                      // +0x08 clear per-frame state
            virtual SceneRenderPath* GetRenderPath() = 0; // +0x0c active render path
            virtual u32 Begin() = 0;                      // +0x10 start a frame
        };
    } // namespace renderer
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERINGPIPELINE_H
