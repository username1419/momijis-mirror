#pragma once

#include <nn/types.h>

// gfl2::gfx::IGLAllocator (RTTI index 1472, typeinfo 0x00625ee4) is the root of
// the gfl2 GL allocator family: a pure vtable contract with no state beyond the
// vptr and no code of its own in retail. 0x00625ee4 is a plain __class_type_info
// (no base, abstract), and the family's only standalone table, 0x00649334, is
// GLHeapAllocator's (its typeinfo word is 0x006262a8). The typeinfo section
// names IGLAllocator as a base exactly once:
//
//   IGLAllocator
//   └── gfl2::util::GLHeapAllocator             0x8  (CtrHeapBase* at +0x4)
//       ├── System::nijiAllocator               0x2c (+ NijiMemHeap at +0x8)
//       │   └── System::nijiResidentAllocator   0x30 (own table/RTTI + tail word)
//       └── PokeTool::PokeModelAllocator        0x14 (+ arena base/offset/limit)
//
// Every table is 10 words [offset_to_top, typeinfo, D1, D0, +0x08..+0x1c], and
// inherited slots hold the base function's address directly - there are no
// thunks. A derived class replaces only the slots it specialises; the per-slot
// mapping lives in the child headers. The destructor pair is +0x00/+0x04, so
// the request slots start at +0x08.
namespace gfl2
{
namespace gfx
{

class IGLAllocator
{
public:
    virtual ~IGLAllocator() = 0;                            // +0x00 / +0x04
    virtual void* Alloc(u32 size) = 0;                      // +0x08
    virtual void* AllocAligned(u32 size, u32 alignment) = 0; // +0x0c
    virtual void Free(void* pBlock) = 0;                    // +0x10
    virtual void* AllocFormat(u32 format, u32 size, u32 alignment) = 0; // +0x14
    virtual void* AllocSize(u32 size, u32 alignment) = 0;   // +0x18
    virtual void vfunc_7() = 0;                             // +0x1c

    // Typed front end for the +0x08 slot. The size defaults to the type's, but
    // callers pass it when the block is larger than the head object (the
    // 0x78-byte render-target record starts with a 0x54-byte Surface).
    template <typename T>
    T* Alloc(u32 size = sizeof(T))
    {
        return static_cast<T*>(Alloc(size));
    }
};

typedef char __size_check_IGLAllocator[(sizeof(IGLAllocator) == 0x4) ? 1 : -1];

} // namespace gfx
} // namespace gfl2
