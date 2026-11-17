#pragma once
#include <nn/types.h>

// Heap-region window at 0x00690514. GetMemoryRegionBase/Size/Limit
// (0x001047bc/0x001047ac/0x0010479c) read its three words; the svcControlMemory
// helpers at 0x00104ae0 and 0x00104c24 resize it.
struct MemoryRegionDescriptor
{
    u32 base;  // +0x0
    u32 size;  // +0x4
    u32 limit; // +0x8
};

// Exported from the retail data tail by gen_stubs.py (EXTRA_LABELS).
extern MemoryRegionDescriptor var_00690514;

// 0x0010479c / 0x001047ac / 0x001047bc (see src/gfl2/heap/GetMemoryRegion.cpp).
extern "C" u32 GetMemoryRegionLimit();
extern "C" u32 GetMemoryRegionSize();
extern "C" u32 GetMemoryRegionBase();
