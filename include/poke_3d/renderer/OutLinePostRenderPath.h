#ifndef MOMIJIS_POKE_3D_RENDERER_OUTLINEPOSTRENDERPATH_H
#define MOMIJIS_POKE_3D_RENDERER_OUTLINEPOSTRENDERPATH_H

#include <nn/types.h>

// poke_3d::renderer::OutLinePostRenderPath (RTTI index 1932, typeinfo 0x00627738), 0x4 bytes.
// Base chain: gfl2::renderingengine::renderer::RenderingPipeLine::IRenderPath
// vtables: 0x0064c530
// Ghidra struct extent 0x1, alignment 4.
class Texture;

namespace poke_3d
{
namespace renderer
{
class OutLinePostRenderPath
{
public:
    virtual ~OutLinePostRenderPath();            // +0x00 0x0042e988 _ZN7poke_3d8renderer21OutLinePostRenderPathD1Ev
    virtual void vfunc_2();                      // +0x08 0x0033e714 _ZN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPath7vfunc_2Ev
    virtual void Execute();                      // +0x0c 0x0042e2bc _ZN7poke_3d8renderer21OutLinePostRenderPath7ExecuteEPv
    virtual void vfunc_4();                      // +0x10 0x0033e708 _ZN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPath7vfunc_4Ev
    void SetEdgeMapTexture(u8, Texture * param_2); // 0x0042e2b0
    void SetEnable(u8, u8);                      // 0x0042e8dc

private:
    // vptr at +0x0
};

typedef char __size_check_OutLinePostRenderPath[(sizeof(OutLinePostRenderPath) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_RENDERER_OUTLINEPOSTRENDERPATH_H
