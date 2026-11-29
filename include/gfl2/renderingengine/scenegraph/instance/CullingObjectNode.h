#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_CULLINGOBJECTNODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_CULLINGOBJECTNODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::instance::CullingObjectNode (RTTI index 1244, typeinfo 0x00625510), 0xb0 bytes.
// Base chain: gfl2::renderingengine::scenegraph::NodeTrait<gfl2::renderingengine::scenegraph::instance::CullingObjectNode,gfl2::renderingengine::scenegraph::instance::TransformNode>
// vtables: 0x0064764c, 0x00647674
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace instance
{
class CullingObjectNode
{
public:
    virtual ~CullingObjectNode();                          // +0x00 0x00331518 _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    virtual void IsTransformType();                                // +0x08 0x004b003c _ZNK4gfl215renderingengine10scenegraph4Node15IsTransformTypeEv
    virtual void * GetInheritance(void);                          // +0x0c 0x005ad7c4 _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode14GetInheritanceEv
    virtual void AddChild();                                // +0x10 0x0032fc3c _ZN4gfl215renderingengine10scenegraph8instance13TransformNode8AddChildEPNS_7DagNodeE
    virtual void SetWorldTransformDirty(s32 dirty, bool);  // +0x14 0x003311f8 _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode22SetWorldTransformDirtyEi
    virtual void vfunc_6();                                // +0x18 0x003311f4 _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode7vfunc_6Ev
    void SetMoved(s32 param_1);                            // 0x00331220

private:
    // vptr at +0x0
    u8 m_unk4[0x50];                                       // 0x4
    f32 m_unk54;                                           // 0x54
    u8 m_unk58[0xc];                                       // 0x58
    f32 m_unk64;                                           // 0x64
    u8 m_unk68[0xc];                                       // 0x68
    f32 m_unk74;                                           // 0x74
    u32 m_unk78;                                           // 0x78
    f32 m_unk7c;                                           // 0x7c
    f32 m_unk80;                                           // 0x80
    f32 m_unk84;                                           // 0x84
    f32 m_unk88;                                           // 0x88
    f32 m_unk8c;                                           // 0x8c
    f32 m_unk90;                                           // 0x90
    f32 m_unk94;                                           // 0x94
    f32 m_unk98;                                           // 0x98
    f32 m_unk9c;                                           // 0x9c
    f32 m_unka0;                                           // 0xa0
    f32 m_unka4;                                           // 0xa4
    u32 m_unka8;                                           // 0xa8
    u32 m_unkac;                                           // 0xac
};

typedef char __size_check_CullingObjectNode[(sizeof(CullingObjectNode) == 0xb0) ? 1 : -1];
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_CULLINGOBJECTNODE_H
