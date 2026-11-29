#ifndef MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_RADERCHARTRENDERINGPIPELINE_H
#define MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_RADERCHARTRENDERINGPIPELINE_H

#include <nn/types.h>
#include <AppRenderingPipeLine.h>

// app::util::app_rendering_manager_internal::RaderChartRenderingPipeLine: the
// pipeline the rendering manager installs while the radar chart is drawn. It
// derives from the 0x80-byte gfl2::renderingengine::renderer::RenderingPipeLine
// and adds the path pointer and the path counter the slots below walk.
//   +0x00 vfunc_0 complete destructor
//   +0x04 vfunc_1 deleting destructor
//   +0x08 IsReady Reset
//   +0x0c GetRenderer
//   +0x10 vfunc_4
// The destructor is declared first so the slot defined in this tree is never the
// class's key function (notes/asm_to_cpp.md); no TU here may emit
// _ZTV<RaderChartRenderingPipeLine>.
namespace app
{
namespace util
{
namespace app_rendering_manager_internal
{
class RaderChartRenderingPipeLine : public gfl2::renderingengine::renderer::RenderingPipeLine
{
public:
    virtual ~RaderChartRenderingPipeLine();  // +0x00 complete, +0x04 deleting
    virtual bool IsReady();                  // +0x08
    virtual void* GetRenderer();                 // +0x0c

private:
    void* pUnk80;  // 0x80 the path GetRenderer hands out while nUnk84 is 0
    s32 nUnk84;    // 0x84 render-path counter the slots advance and clear
};
} // namespace app_rendering_manager_internal
} // namespace util
} // namespace app

#endif // MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_RADERCHARTRENDERINGPIPELINE_H
