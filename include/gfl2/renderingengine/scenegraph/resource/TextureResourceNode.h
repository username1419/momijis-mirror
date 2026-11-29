#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_TEXTURERESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_TEXTURERESOURCENODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::TextureResourceNode
// (typeinfo 0x006257a0).
//
// A resource node that carries a texture. The vtable lives in the raw data tail,
// so no translation unit in this directory emits it. Ghidra carries no layout
// for the object beyond the tag slot and the word the name-hash slot reads at
// +0x74, and only those are modelled here.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
class TextureResourceNode
{
public:
    virtual ~TextureResourceNode();    // +0x00 complete, +0x04 deleting
    virtual void* GetNameHash(void);
    virtual void* GetInheritance(void);
    void* vfunc_3(void);               // +0x0c 0x005ad884 GetInheritance
    void* vfunc_5(void);               // +0x14 0x004b092c

private:
    u8 m_unk04[0x74 - 0x04];           // 0x04..0x74, not modelled
    void* pUnk74;                      // 0x74
};
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_TEXTURERESOURCENODE_H
