#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_LIGHTSETNODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_LIGHTSETNODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::instance::LightSetNode (RTTI index 1241, typeinfo 0x006254ec), 0xa0 bytes.
// Base chain: gfl2::renderingengine::scenegraph::NodeTrait<gfl2::renderingengine::scenegraph::instance::LightSetNode,gfl2::renderingengine::scenegraph::instance::TransformNode>
// vtables: 0x006475d4, 0x006475f8
class LightNode;

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace instance
{
class LightSetNode
{
public:
    virtual ~LightSetNode();                     // +0x00 0x0032fbfc _ZN4gfl215renderingengine10scenegraph8instance12LightSetNodeD1Ev
    virtual void IsTransformType();                      // +0x08 0x004b003c _ZNK4gfl215renderingengine10scenegraph4Node15IsTransformTypeEv
    virtual void * GetInheritance(void);                // +0x0c 0x005ad7ac _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode7GetInheritanceEv
    virtual void AddChild();                      // +0x10 0x0032fc3c _ZN4gfl215renderingengine10scenegraph8instance13TransformNode8AddChildEPNS_7DagNodeE
    virtual void SetWorldTransformDirty();                      // +0x14 0x0032fc14 _ZN4gfl215renderingengine10scenegraph8instance10CameraNode22SetWorldTransformDirtyEi
    void GetLightNode(s32 param_1);                 // 0x0032f8a8
    void RemoveAllLight(void);                   // 0x0032f8fc
    void AddLight(LightNode * param_1);          // 0x0032f9c4

private:
    // vptr at +0x0
    u8 m_unk4[0x88];                             // 0x4
    s32 m_unk8c;                                 // 0x8c
    u8 m_unk90[0xc];                             // 0x90
    s32 m_unk9c;                                 // 0x9c
};

typedef char __size_check_LightSetNode[(sizeof(LightSetNode) == 0xa0) ? 1 : -1];
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_LIGHTSETNODE_H
