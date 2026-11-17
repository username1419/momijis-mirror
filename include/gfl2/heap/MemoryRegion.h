#pragma once

#include <nn/os/os.h>
#include <nn/types.h>

// gfl2::heap::MemoryRegion (Ghidra /gfl2/heap/MemoryRegion), 0x18 bytes: an
// address window with its own critical section. The game keeps one instance in
// the BSS (0x006b2fc0) behind an "already initialized" flag (0x0069ca58);
// Initialize() is the one-time setup wrapper around it that InitializeGameHeaps
// calls for the 0x8000-byte GL heap.
namespace gfl2
{
namespace heap
{
// One block of the region's address-ordered block list. Allocate() links the
// block it hands out; nn::svc::MapMemoryBlock fills the permission/address tail.
struct MemoryBlock
{
    MemoryBlock* pNext;  // +0x00
    MemoryBlock* pPrev;  // +0x04
    u32 addr;            // +0x08 address handed out by Allocate
    u32 size;            // +0x0c
    u8 bOtherPermission; // +0x10
    u8 bUnk0x11;
    u8 bUnk0x12;
    u8 bUnk0x13;
    u32 requestedAddr; // +0x14
    u8 bMapped;        // +0x18
};

class MemoryRegion
{
public:
    // 0x00172924: publish the global region (0x006b2fc0) over pBase..pBase+size
    // and initialise its critical section once.
    static void Initialize(void* pBase, u32 size);

    // 0x00172530. Returns the address of the block it handed out (0 when the
    // region is exhausted).
    u32 Allocate(MemoryBlock* pBlock, u32 size, u32 alignment);

    void* m_pBase;                             // +0x00
    void* m_pLimit;                            // +0x04
    MemoryBlock* m_pFreeList;                  // +0x08 address-ordered free list
    nn::os::CriticalSection m_criticalSection; // +0x0c
};

typedef char __size_check_MemoryRegion[(sizeof(MemoryRegion) == 0x18) ? 1 : -1];
typedef char __size_check_MemoryBlock[(sizeof(MemoryBlock) == 0x1c) ? 1 : -1];
} // namespace heap
} // namespace gfl2
