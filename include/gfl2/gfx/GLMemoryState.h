#pragma once

#include <gfl2/gfx/IGLAllocator.h>
#include <nn/types.h>
#include <non_matchings.h>

// The GL side's global state at 0x0066fbfc, 0x10 bytes. InitializeGlobalModules
// stores the niji allocator pair in aAllocators; InitializeGameHeaps lazily
// allocates the 0x8000-byte block that MemoryRegion::Initialize publishes.
namespace gfl2
{
namespace gfx
{
struct GLMemoryState
{
    IGLAllocator* aAllocators[2]; // 0x00 { nijiResidentAllocator, nijiAllocator }
    UNK_TYPE dwUnk08;             // 0x08 unused
    void* pRegionBase;            // 0x0c region block, allocated on first use
};

typedef char __size_check_GLMemoryState[(sizeof(GLMemoryState) == 0x10) ? 1 : -1];
} // namespace gfx
} // namespace gfl2
