#ifndef MOMIJIS_GFL2_FADE_CROSSFADERENDERINGPIPELINE_H
#define MOMIJIS_GFL2_FADE_CROSSFADERENDERINGPIPELINE_H

#include <nn/types.h>
#include <AppRenderingPipeLine.h>

// gfl2::Fade::CrossFadeRenderingPipeLine, 0x88 bytes: the render pipeline the
// fade manager swaps in while a screen transition blends two targets.
//   +0x00 ~CrossFadeRenderingPipeLine() complete  0x0035fc8c
//   +0x04 ~CrossFadeRenderingPipeLine() deleting  0x0035fc40
//   +0x08 GetRenderTarget                                 0x0035fc00
//   +0x10 Begin Begin: counts the Begin calls   0x0035fc14
//   +0x18 Reset                                 0x0035fc30
// Only the slots with a definition in this tree are declared. The destructor
// comes first so the slot defined here is never the class's key function
// (notes/asm_to_cpp.md); no TU in this tree may emit _ZTV<CrossFadeRenderingPipeLine>.
namespace gfl2
{
namespace Fade
{
class CrossFadeRenderingPipeLine : public renderingengine::renderer::RenderingPipeLine
{
public:
    virtual ~CrossFadeRenderingPipeLine();  // +0x00 complete, +0x04 deleting
    void* GetRenderTarget();                        // +0x08 vtable slot 2
    virtual bool Begin();                 // +0x10 vtable slot 3
    bool Reset();                         // +0x18 vtable slot 4

private:
    s32 dwBeginCount;     // 0x80 Begin calls made so far
    void* pRenderTarget;  // 0x84 target the pipeline draws into
};

typedef char __size_check_CrossFadeRenderingPipeLine[(sizeof(CrossFadeRenderingPipeLine) == 0x88) ? 1 : -1];
} // namespace Fade
} // namespace gfl2

#endif // MOMIJIS_GFL2_FADE_CROSSFADERENDERINGPIPELINE_H
