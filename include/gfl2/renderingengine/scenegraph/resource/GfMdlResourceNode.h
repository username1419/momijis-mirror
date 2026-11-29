#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFMDLRESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFMDLRESOURCENODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode
// (typeinfo 0x00625798).
//
// A resource node that carries a model. Only the class tag slot is ported, so the
// node's data members are not modelled here; the vtable lives in the raw data
// tail and no translation unit in this directory emits it.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
class GfMdlResourceNode
{
public:
    virtual ~GfMdlResourceNode();      // +0x00 complete, +0x04 deleting
    virtual void* GetInheritance(void);
    void* vfunc_3(void);               // +0x0c 0x005ad848 GetInheritance
};
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFMDLRESOURCENODE_H
