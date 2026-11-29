#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_LIGHTNODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_LIGHTNODE_H

// gfl2::renderingengine::scenegraph::instance::LightNode (typeinfo 0x006254d8,
// primary vtable 0x00647638).
//
// Only the slots ported so far are declared; the derived tables and the layout
// are not modelled, so no translation unit emits _ZTVLightNode. Declaring the
// destructor first keeps every later slot off the key-function slot.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            namespace instance
            {
                class LightNode
                {
                public:
                    virtual ~LightNode();   // +0x00
                    virtual void* GetInheritance(); // +0x0c, the class tag
                };
            }
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_LIGHTNODE_H
