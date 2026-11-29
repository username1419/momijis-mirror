#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_MESHRESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_MESHRESOURCENODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::MeshResourceNode
// (typeinfo 0x00625790).
//
// A resource node that carries a mesh array. Only the class tag slot is ported,
// so the node's data members are not modelled here; the vtable lives in the raw
// data tail and no translation unit in this directory emits it.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
class MeshResourceNode
{
public:
    virtual ~MeshResourceNode();       // +0x00 complete, +0x04 deleting
    virtual void* GetInheritance(void);
    void* vfunc_3(void);               // +0x0c 0x005ad830 GetInheritance
};
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_MESHRESOURCENODE_H
