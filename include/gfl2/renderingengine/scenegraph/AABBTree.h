#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_AABBTREE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_AABBTREE_H

// gfl2::renderingengine::scenegraph::AABBTree (typeinfo 0x0062548c,
// vtable 0x006474c4).  Base: gfl2::gfx::GLMemory (+0x0).
//
// +0x4 is the allocator, +0x4c the tree buffer that the destructor returns
// through it.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            class AABBTree
            {
            public:
                virtual ~AABBTree();                  // +0x0 complete, +0x4 deleting
            };
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_AABBTREE_H
