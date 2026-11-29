#ifndef MOMIJIS_POKE_3D_RENDERER_EDGEMAPSCENERENDERPATH_H
#define MOMIJIS_POKE_3D_RENDERER_EDGEMAPSCENERENDERPATH_H

#include <nn/types.h>
#include <non_matchings.h>

// poke_3d::renderer::EdgeMapSceneRenderPath (RTTI index 1934, typeinfo 0x00627764), 0x9c bytes.
// Base chain: gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath
// vtables: 0x0064c580
class DrawableNode;
class IGLAllocator;

namespace poke_3d
{
namespace renderer
{
class EdgeMapSceneRenderPath
{
public:
    virtual ~EdgeMapSceneRenderPath();                          // +0x00 0x0042f8f0 _ZN7poke_3d8renderer22EdgeMapSceneRenderPathD1Ev
    virtual void vfunc_2();                                     // +0x08 0x0042f770 _ZN7poke_3d8renderer22EdgeMapSceneRenderPath7vfunc_2Ev
    virtual void vfunc_3();                                     // +0x0c 0x0042f790 _ZN7poke_3d8renderer22EdgeMapSceneRenderPath7ExecuteEPv
    virtual void vfunc_4();                                     // +0x10 0x0033ea98 _ZN7poke_3d8renderer22EdgeMapSceneRenderPath9DrawSceneEPv
    virtual UNK_TYPE* vfunc_5();                                // +0x14 0x0042ea0c _ZN7poke_3d8renderer22EdgeMapSceneRenderPath7vfunc_5Ev
    virtual UNK_TYPE* GetDrawableNode();                         // +0x18 0x0042f414 _ZN4System26NijiEdgeMapSceneRenderPath15GetDrawableNodeEv
    virtual void vfunc_7();                                     // +0x1c 0x0042f4e8 _ZN7poke_3d8renderer22EdgeMapSceneRenderPath23SetRenderTargetOverrideEPvS2_
    virtual void vfunc_8();                                     // +0x20 0x0042f53c _ZN7poke_3d8renderer22EdgeMapSceneRenderPath25ClearRenderTargetOverrideEv
    virtual void vfunc_9();                                     // +0x24 0x0033eb0c _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7vfunc_9Ev
    virtual void Update();
    void CreateEdgeMapTexture(IGLAllocator * param_1, u8, u8);  // 0x0042f30c
    void AddEdgeRenderingTarget(DrawableNode * param_1);        // 0x0042f41c
    void RemoveEdgeRenderingTarget(DrawableNode * param_1);     // 0x0042f628
    void SetEnable(u8, u8);                                     // 0x0042f7c8

private:
    // vptr at +0x0
    void* m_pDrawManager;                                       // 0x04
    u8 m_unk8[0x3c];                                            // 0x08
    s32 m_unk44;                                                // 0x44
    s32 m_unk48;                                                // 0x48
    u8 m_unk4C[0x8];                                            // 0x4c
    u8 m_unk54[0x18];                                           // 0x54
    UNK_TYPE m_unk6c;                                           // 0x6c area container vfunc_5 returns
    u8 m_unk70[0x2c];                                           // 0x70
};

typedef char __size_check_EdgeMapSceneRenderPath[(sizeof(EdgeMapSceneRenderPath) == 0x9c) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_RENDERER_EDGEMAPSCENERENDERPATH_H
