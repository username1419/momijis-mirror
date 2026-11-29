#ifndef MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_EFFECTRENDERINGPIPELINE_H
#define MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_EFFECTRENDERINGPIPELINE_H

#include <nn/types.h>
#include <AppRenderingPipeLine.h>

// app::util::app_rendering_manager_internal::EffectRenderingPipeLine: the render
// pipeline the rendering manager installs while effect models are drawn. It
// derives from the 0x80-byte gfl2::renderingengine::renderer::RenderingPipeLine;
// everything past that is only reached through the slots below, so just the word
// Reset clears is modelled.
//   +0x00 ~EffectRenderingPipeLine() complete  0x00315e0c
//   +0x04 ~EffectRenderingPipeLine() deleting  0x00315de8
//   +0x08 Reset Reset                        0x00315d3c
//   +0x0c GetRenderTarget                              0x00315d00
//   +0x10 vfunc_4                              0x00315d14
// The destructor is declared first so the slot defined in this tree is never the
// class's key function (notes/asm_to_cpp.md); no TU here may emit
// _ZTV<EffectRenderingPipeLine>.
namespace app
{
namespace util
{
namespace app_rendering_manager_internal
{
class EffectRenderingPipeLine : public gfl2::renderingengine::renderer::RenderingPipeLine
{
public:
    virtual ~EffectRenderingPipeLine();  // +0x00 complete, +0x04 deleting
    virtual bool Reset();              // +0x08
    virtual void* GetRenderTarget();             // +0x0c

private:
    u8 m_unk80[0x0c];  // 0x80
    s32 nUnk8c;        // 0x8c busy flag Reset clears
};
} // namespace app_rendering_manager_internal
} // namespace util
} // namespace app

#endif // MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_EFFECTRENDERINGPIPELINE_H
