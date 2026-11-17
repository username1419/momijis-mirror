#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_NODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_NODE_H

// gfl2::renderingengine::scenegraph::Node (typeinfo 0x00625460, primary
// vtable 0x0064746c).
//
// Bases: gfl2::gfx::GLMemory (+0x0) and
// gfl2::renderingengine::scenegraph::NodeTrait<Node, NullType> (+0x8).  The
// NodeTrait vtable at 0x00647484 holds adjusted copies of slots 0/1/2.
//
// The destructor drops the global scene-graph node counter (0x0066efcc + 0x10).
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            class Node
            {
            public:
                virtual ~Node();                          // +0x0 complete, +0x4 deleting
                virtual bool IsTransformType();           // +0x8  always false
                virtual bool IsTransformType() const;     // +0x8  retail's const form
            };
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_NODE_H
