#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_COLLISIONMESHRESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_COLLISIONMESHRESOURCENODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNode
// (typeinfo 0x00625810).  0x34 bytes.
//
// Primary vtable group 0x00647db0 (vptr 0x00647db8), six slots:
//   +0x00 0x0033981c ~CollisionMeshResourceNode complete
//   +0x04 0x003397bc ~CollisionMeshResourceNode deleting
//   +0x08 0x004b003c IsTransformType
//   +0x0c 0x005ad8c0 vfunc_3 (GetInheritance)
//   +0x10 0x0032d2d0 AddChild
//   +0x14 0x004b03a8 vfunc_5 (GetNameHash)
//
// The object also carries the NodeTrait<CollisionMeshResourceNode, ResourceNode>
// base's own table at +0x08.  The layout is DagNode's: vptr, allocator, trait
// vptr, then the child list and the data header this class adds at +0x24.
//
// Slot 0 is the destructor, so no TU that defines a later slot emits the vtable.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
    class Inheritance;

    namespace resource
    {
        class CollisionMeshResourceNode
        {
        public:
            virtual ~CollisionMeshResourceNode();               // +0x00 complete, +0x04 deleting
            virtual bool IsTransformType();                     // +0x08
            virtual Inheritance* GetInheritance();                     // +0x0c 0x005ad8c0 GetInheritance
            virtual void AddChild(void* pNode);                 // +0x10
            virtual u32 GetNameHash();                              // +0x14 GetNameHash

        private:
            void* pAllocator;                                   // 0x04
            void* pTraitVtbl;                                   // 0x08
            void* pParent;                                      // 0x0c
            void* pFirstChild;                                  // 0x10
            void* pNextSibling;                                 // 0x14
            void* pPrevSibling;                                 // 0x18
            u32 dwChildCount;                                   // 0x1c
            void* pAttachedNode;                                // 0x20
            u32 dwDataHeader;                                   // 0x24
            u32 m_unk28;                                        // 0x28
            void* pMeshArray;                                   // 0x2c
            u32 dwMeshCount;                                    // 0x30
        };

        typedef char __size_check_CollisionMeshResourceNode[(sizeof(CollisionMeshResourceNode) == 0x34) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_COLLISIONMESHRESOURCENODE_H
