// gfl2::heap::GetMemoryRegionLimit / Size / Base @ 0x0010479c / 0x001047ac /
// 0x001047bc (16-byte retail span each: 12 bytes of code plus the literal-pool
// word that holds the descriptor address).
//
// Accessors for the heap-region window at 0x00690514: base, size and limit of
// the region the svcControlMemory helpers at 0x00104ae0 / 0x00104c24 resize.
// The three share a TU because they are the same one-load shape.
//
// Image symbols: GetMemoryRegionLimit, GetMemoryRegionSize, GetMemoryRegionBase
// (plain C, so unmangled).
#include <gfl2/heap/MemoryRegionDescriptor.h>

// Upper bound of the heap region window, the end of the address range the
// resize helpers may grow into.
extern "C" u32 GetMemoryRegionLimit()
{
    return var_00690514.limit;
}

// Current size of the heap region window in bytes.
extern "C" u32 GetMemoryRegionSize()
{
    return var_00690514.size;
}

// Base address of the heap region window.
extern "C" u32 GetMemoryRegionBase()
{
    return var_00690514.base;
}
