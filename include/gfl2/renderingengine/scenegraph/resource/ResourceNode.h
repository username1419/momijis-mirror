#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_RESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_RESOURCENODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::ResourceNode. Ghidra's name for
// its inheritance record is NodeInheritance<ResourceNode, DagNode>, so it sits on
// scenegraph::DagNode with the NodeTrait sub-vtable at +0x8 that the `_ZThn8_`
// thunks in this directory adjust into.
//
// Only the slots ported so far are declared. Its virtual table and layout are
// not modelled here, so no translation unit emits _ZTVResourceNode; the TUs
// that need members declare them.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
class ResourceNode
{
public:
    // The class tag: the address of the static Inheritance record at
    // 0x006a38a8, which every framework cast on a resource node compares
    // against. Shared by every ResourceNode-derived vfunc_3 in this directory.
    void* GetInheritance(void);                  // +0x0c 0x005ad824 GetInheritance

    // The name hash of a resource node. Plain resource nodes are unnamed, so
    // the answer is always zero; the named subclasses override this slot.
    void* GetNameHash(void);                  // +0x14 0x004b03a8 GetNameHash
};
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_RESOURCENODE_H
