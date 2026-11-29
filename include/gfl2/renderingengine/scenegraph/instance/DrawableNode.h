#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_DRAWABLENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_DRAWABLENODE_H

// gfl2::renderingengine::scenegraph::instance::DrawableNode (typeinfo
// 0x00625528, primary vtable 0x0064765c).
//
// Only the slots ported so far are declared; the derived tables and the layout
// are not modelled, so no translation unit emits _ZTDrawableNode. Declaring the
// destructor first keeps every later slot off the key-function slot.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            namespace instance
            {
                class DrawableNode
                {
                public:
                    virtual ~DrawableNode();   // +0x00
                    virtual void* GetInheritance();   // +0x0c, the class tag
                };
            }
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_DRAWABLENODE_H
