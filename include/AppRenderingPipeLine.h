#ifndef MOMIJIS_APPRENDERINGPIPELINE_H
#define MOMIJIS_APPRENDERINGPIPELINE_H

#include <nn/types.h>

namespace gfl2
{
    namespace heap
    {
        class CtrHeapBase;
    }

    namespace renderingengine
    {
        namespace renderer
        {
            // Base pipeline (size 0x80). Slots 2..4 enumerate the render paths
            // the pipeline executes; RenderingPipeLine::Execute/Update call
            // Begin, then GetPath/Next in a loop.
            class RenderingPipeLine
            {
            public:
                virtual ~RenderingPipeLine();
                virtual bool Begin();
                virtual void* GetPath();
                virtual bool Next();

            private:
                u8 m_reserved[0x7c]; // 0x4..0x7f
            };
        }
    }
}

// Game pipeline used by app::util::RenderingManager (typeinfo 0x0062172c,
// vtable 0x0063d878): a single gfl2::lyt::LayoutRenderPath.
class AppRenderingPipeLine : public gfl2::renderingengine::renderer::RenderingPipeLine
{
    void* m_pGLHeapAllocator;  // 0x80
    u32 m_pathIndex;           // 0x84
    void* m_pLayoutRenderPath; // 0x88

public:
    AppRenderingPipeLine(gfl2::heap::CtrHeapBase* pHeap);
    virtual ~AppRenderingPipeLine();
    virtual bool Begin();
    virtual void* GetPath();
    virtual bool Next();
};

#endif // MOMIJIS_APPRENDERINGPIPELINE_H
