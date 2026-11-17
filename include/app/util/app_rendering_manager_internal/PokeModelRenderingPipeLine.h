#ifndef MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_POKEMODELRENDERINGPIPELINE_H
#define MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_POKEMODELRENDERINGPIPELINE_H

#include <nn/types.h>
#include <AppRenderingPipeLine.h>

// app::util::app_rendering_manager_internal::PokeModelRenderingPipeLine: the
// pipeline the rendering manager installs while poke models are drawn. It
// derives from the 0x80-byte gfl2::renderingengine::renderer::RenderingPipeLine;
// past +0x84 it keeps the render-path count and the six path pointers slots 3
// and 4 walk.
//   +0x00 vfunc_0 complete destructor              0x00316854
//   +0x04 vfunc_1 deleting destructor              0x00316834
//   +0x08 vfunc_2 Reset                            0x0031647c
//   +0x0c vfunc_3                                  0x003163ac
//   +0x10 vfunc_4                                  0x0031643c
// The destructor is declared first so the slot defined in this tree is never the
// class's key function (notes/asm_to_cpp.md); no TU here may emit
// _ZTV<PokeModelRenderingPipeLine>.
namespace app
{
namespace util
{
namespace app_rendering_manager_internal
{
class PokeModelRenderingPipeLine : public gfl2::renderingengine::renderer::RenderingPipeLine
{
public:
    virtual ~PokeModelRenderingPipeLine();  // +0x00 complete, +0x04 deleting
    virtual bool vfunc_2();                 // +0x08

private:
    u8 m_unk80[0x04];  // 0x80
    s32 nUnk84;        // 0x84 render-path count Reset clears
};
} // namespace app_rendering_manager_internal
} // namespace util
} // namespace app

#endif // MOMIJIS_APP_UTIL_APP_RENDERING_MANAGER_INTERNAL_POKEMODELRENDERINGPIPELINE_H
