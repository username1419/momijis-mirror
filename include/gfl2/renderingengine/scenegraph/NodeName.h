#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_NODENAME_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_NODENAME_H

// gfl2::renderingengine::scenegraph::NodeName (typeinfo 0x00625498,
// vtable 0x006474d4).
//
// { vptr; char name[0x40] } - the vtable's first slot stores a name (with an
// assert that it fits in 0x40 bytes) and the second is the deleting variant.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            class NodeName
            {
            public:
                virtual void vfunc_0(const char* pName);  // +0x0 stores the name
                virtual void vfunc_1(const char* pName);  // +0x4 deleting variant
            };
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_NODENAME_H
