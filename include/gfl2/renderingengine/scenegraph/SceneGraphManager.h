#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_SCENEGRAPHMANGER_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_SCENEGRAPHMANGER_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::SceneGraphManager
// (RTTI index 1228, typeinfo 0x00625428, __vmi_class_type_info).
// Extent 0x9c: Create @ 0x0032b140 allocates exactly 0x9c bytes.
//
// Bases, both flattened here: gfl2::gfx::GLMemory at +0x0 (typeinfo 0x0062610c,
// vtable 0x00648fc8) and gfl2::gfx::IGLGLCallBack at +0x8 (typeinfo 0x00625ef8).
// GLMemory is declared (0x8 bytes) in include/gfl2/gfx/GLMemory.h, but there is
// no IGLGLCallBack header, so the multi-base layout is not expressible: the
// secondary vptr at +0x8 is a plain member and the primary vptr comes from the
// virtuals below.
//
// Primary vtable 0x0064744c (vptr 0x00647454):
//   +0x00 0x0032c304 ~SceneGraphManager complete
//   +0x04 0x0032c2e4 ~SceneGraphManager deleting
//   +0x08 0x0032c018 vfunc_2 (Ghidra: ReleaseDisplayList) flips the active
//                    display list and drops every node in it
// IGLGLCallBack vtable 0x00647460 (vptr 0x00647468, offset-to-top -8):
//   +0x00 0x004cfa58, the +8-adjusted copy of vfunc_2
//
// The object at +0x24 is an AABBTree (typeinfo 0x0062548c, vtable 0x006474c4,
// 0x60 bytes). It is kept as a byte run because include/.../AABBTree.h only
// declares its vptr today: +0x00 vptr, +0x04 allocator, four 16-byte boxes at
// +0x08/+0x18/+0x28/+0x38 (InitializeNodes writes the eight config words
// +0x04..+0x20 into two of them twice) and six zeroed words at +0x48, all from
// the tree constructor at 0x0032d93c -- the function Ghidra names
// SceneGraphManager::Initialize, which is given manager+0x24 as `this` and is
// not a manager method.
//
// Evidence for the remaining members: Create 0x0032b140 (both vptrs, the
// allocator at +0x4, clears +0x84..+0x98), InitializeNodes 0x0032bc60 (the four
// node pointers, +0xc/+0x10, +0x88..+0x98) and the destructor 0x0032c304
// (deletes +0x14..+0x20, frees the two node lists through +0x4).
namespace gfl2
{
    namespace gfx
    {
        class IGLAllocator;
    }

    namespace renderingengine
    {
        namespace scenegraph
        {
            class DagNode;
            class Node;

            namespace instance
            {
                class InstanceNode;
                class TransformNode;
            }

            namespace resource
            {
                class ResourceNode;
            }

            class SceneGraphManager
            {
            public:
                // The 0x28-byte block Create hands to InitializeNodes. 0x0032bc60
                // copies +0x04..+0x20 into the AABBTree's four boxes verbatim
                // (two 16-byte boxes, each written twice) and passes +0x24 to
                // AABBTree::BuildTree as the level count.
                struct CreateConfig
                {
                    u32 dwBufferSize; // 0x00  InitializeNodes: node count = this >> 1
                    f32 fUnk04;       // 0x04
                    f32 fUnk08;       // 0x08
                    f32 fUnk0c;       // 0x0c
                    f32 fUnk10;       // 0x10
                    f32 fFar14;       // 0x14
                    f32 fFar18;       // 0x18
                    f32 fFar1c;       // 0x1c
                    f32 fUnk20;       // 0x20
                    u32 dwUnk24;      // 0x24  AABBTree::BuildTree level count
                };

                virtual ~SceneGraphManager();         // +0x00 0x0032c304 complete, +0x04 0x0032c2e4 deleting
                virtual void vfunc_2();               // +0x08 0x0032c018 Ghidra: ReleaseDisplayList

                static void Create(gfl2::gfx::IGLAllocator* pAllocator, const CreateConfig* pConfig); // 0x0032b140
                void InitializeNodes(const CreateConfig* pConfig); // 0x0032bc60
                void AddChild(Node* pNode);           // 0x0032c0a0
                void RemoveChild(Node* pNode);        // 0x0032b338

            private:
                gfl2::gfx::IGLAllocator* pAllocator;  // 0x04  instance allocator, +0x0 is the primary vptr
                void* pGLCallbackVtbl;                // 0x08  IGLGLCallBack secondary vptr (0x00647468)
                u32 m_unk0C;                          // 0x0c  CreateConfig::dwBufferSize (0x2000 at boot)
                u32 m_unk10;                          // 0x10  always 0
                DagNode* pDagNode;                    // 0x14  allocated 0x20 in InitializeNodes
                resource::ResourceNode* pResourceNode;    // 0x18  allocated 0x2c
                instance::InstanceNode* pInstanceNode;    // 0x1c  allocated 0x20
                instance::TransformNode* pTransformNode;  // 0x20  allocated 0x7c
                u8 m_aabbTree[0x60];                  // 0x24  see the AABBTree note above
                u32 dwActiveDisplayList;              // 0x84  vfunc_2 flips it, selects +0x8c/+0x90 or +0x94/+0x98
                u32 dwNodeCount;                      // 0x88  dwBufferSize >> 1, size of each node list
                u32 dwNodeCount0;                     // 0x8c  live entries in pNodeList0
                void* pNodeList0;                     // 0x90  display list 0
                u32 dwNodeCount1;                     // 0x94  live entries in pNodeList1
                void* pNodeList1;                     // 0x98  display list 1
            };

            typedef char __size_check_SceneGraphManager[(sizeof(SceneGraphManager) == 0x9c) ? 1 : -1];
            typedef char __size_check_CreateConfig[(sizeof(SceneGraphManager::CreateConfig) == 0x28) ? 1 : -1];
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_SCENEGRAPHMANGER_H
