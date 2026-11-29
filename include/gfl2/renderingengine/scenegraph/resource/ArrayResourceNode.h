#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_ARRAYRESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_ARRAYRESOURCENODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::ArrayResourceNode, the node a
// scene-graph array owns. It sits on ResourceNode (NodeTrait sub-vtable at +0x8)
// and keeps its element list at +0x1e0.
//
// Only the slot this batch ports is declared. Its virtual table and layout are
// not modelled here, so no translation unit emits _ZTVArrayResourceNode.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
class ArrayResourceNode
{
public:
    // The class tag: the address of the static Inheritance record at
    // 0x006a38c0, which every framework cast on an array node compares against.
    void* GetInheritance(void);                  // +0x0c 0x005ad83c GetInheritance
};
} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_ARRAYRESOURCENODE_H
