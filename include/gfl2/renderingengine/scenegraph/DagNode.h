#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_DAGNODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_DAGNODE_H

#include <gfl2/renderingengine/scenegraph/Node.h>

// gfl2::renderingengine::scenegraph::DagNode (typeinfo 0x00625478, primary
// vtable 0x00647494).
//
// Base: gfl2::renderingengine::scenegraph::Node (+0x0, its NodeTrait part at
// +0x8 is the secondary vtable 0x006474b4).
//
// Layout (retail offsets): +0xc the parent, +0x10 first child, +0x14 next
// sibling, +0x18 previous sibling, +0x1c child count.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            class DagNode : public Node
            {
            public:
                virtual ~DagNode();                       // +0x0 complete, +0x4 deleting
                virtual void* GetInheritance();                  // +0xc  returns 0x006a37e8
                virtual void AddChild(DagNode* pChild);   // +0x10
            };
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_DAGNODE_H
