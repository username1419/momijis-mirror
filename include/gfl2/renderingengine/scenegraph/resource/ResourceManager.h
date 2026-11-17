#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_RESOURCEMANAGER_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_RESOURCEMANAGER_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::ResourceManager
// (RTTI index 1266, typeinfo 0x0062563c, __si_class_type_info).  Base:
// gfl2::gfx::GLMemory at +0x0 (typeinfo 0x0062610c), flattened here at +0x0/+0x4.
//
// Extent 0x400: GameSys::InitializeGlobalModules @ 0x003fbccc allocates 0x400
// bytes and calls Create @ 0x00335c2c on them.  The constructor only publishes
// the vptr and zeroes the allocator; Create is the initializer, and the
// destructor 0x003360e4 only resets the base vptr and calls the pool reset at
// 0x00335ac4.
//
// Primary vtable 0x0064797c (vptr 0x00647984):
//   +0x00 0x003360e4 ~ResourceManager complete
//   +0x04 0x003360b4 ~ResourceManager deleting
//
// Layout, all of it from Create 0x00335c2c and the pool reset 0x00335ac4:
//   +0x00 GLMemory vptr, +0x04 the IGLAllocator Create picked out of the three
//         cached allocator globals.
//   +0x80 gfl2::util::FixedSizeContainer<IResourceNodeFactory*, 32>
//         (typeinfo 0x006262fc, vtable 0x006493c4).  Its header is +0x80..+0xa0
//         and its storage is inline: +0x84 -> +0x100, +0x88 -> +0x180,
//         +0x8c -> +0x380, capacity 32 at +0x90, free-list head at +0x94 and
//         the live entry count at +0x9c.  Every factory lookup
//         (0x00335770, 0x00335928, 0x003f5978, ...) walks +0x8c up to +0x9c and
//         dereferences each entry twice to reach the IResourceNodeFactory.
//   +0x100 32 value slots, +0x180 the 32 0x10-byte free-list nodes (their first
//         word is &m_valueSlots[i], +0x4/+0x8 prev/next) and +0x380 the 32
//         index entries.  Create zero-fills +0x380..+0x400 last.
//
// The Ghidra structure only carries +0x0 pVtbl and +0x4 pAllocator; everything
// past that is `undefined` and was recovered from the code.  +0x08..+0x80 and
// +0xa0..+0x100 are never written by Create or by the reset, so they stay
// unnamed byte runs.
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
        namespace resource
        {
            class ResourceManager
            {
            public:
                // One entry of the inline free list at +0x180.
                struct Node
                {
                    u32* pValueSlots; // 0x00 -> m_valueSlots[i]
                    Node* pPrev;      // 0x04  previous node (see Create)
                    Node* pNext;      // 0x08  next node, 0 for the last one
                    u32 m_unk0c;      // 0x0c  never written
                };

                virtual ~ResourceManager(); // +0x00 0x003360e4 complete, +0x04 0x003360b4 deleting
                // Publishes the vptr and the allocator word. Create runs it on
                // the raw block GameSys::InitializeGlobalModules hands over.
                ResourceManager() : pAllocator(NULL) {} // 0x00335c2c inlined into Create
                ResourceManager* Create();  // 0x00335c2c initializes this 0x400-byte object in place

            private:
                gfl2::gfx::IGLAllocator* pAllocator; // 0x04  zeroed, then set from the allocator globals
                u8 m_unk08[0x78];                    // 0x08
                void* m_poolVtbl;                    // 0x80  the embedded pool's vptr (0x006493bc)
                u32* pValueSlots;                    // 0x84  -> m_valueSlots
                Node* pNodes;                        // 0x88  -> m_nodes
                u32* pSlotIndex;                     // 0x8c  -> m_slotIndex, iterated by every factory lookup
                u32 dwCapacity;                      // 0x90  32
                Node* pFreeNode;                     // 0x94  free-list head, -> m_nodes
                u32 m_unk98;                         // 0x98  written 0 only
                u32 dwEntryCount;                    // 0x9c  live slots, bound of the factory lookups
                u8 m_unkA0[0x60];                    // 0xa0  pool storage not touched by Create/reset
                u32 m_valueSlots[32];                // 0x100 one IResourceNodeFactory* per slot
                Node m_nodes[32];                    // 0x180 32 free-list nodes, 0x10 bytes each
                u32 m_slotIndex[32];                 // 0x380 entries into m_valueSlots
            };

            typedef char __size_check_ResourceManager[(sizeof(ResourceManager) == 0x400) ? 1 : -1];
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_RESOURCEMANAGER_H
