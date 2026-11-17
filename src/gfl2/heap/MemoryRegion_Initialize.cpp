// gfl2::heap::MemoryRegion::Initialize @ 0x00172924 (52-byte retail span,
// 0x00172924..0x00172958; the 2-word pool ends the span).
// One-shot setup of the single global MemoryRegion (0x006b2fc0) over the
// pBase..pBase+size window, guarded by the byte flag at 0x0069ca58 so a second
// call is a no-op. The real setup is func_0010629c, which retail reaches with a
// tail branch once the flag is published.
//
// Image symbol: _ZN4gfl24heap12MemoryRegion10InitializeEPvj
#include <gfl2/heap/MemoryRegion.h>
#include <static_variables.h>

// 0x0010629c: fills the region's block list and its critical section (raw stub).
extern "C" void func_0010629c(void* pRegion, void* pBase, u32 size);

namespace gfl2
{
namespace heap
{
    void MemoryRegion::Initialize(void* pBase, u32 size)
    {
        // Only the low byte of the image's int-typed slot is read or written.
        if (*(u8*)&var_0069ca58 != 0)
            return;
        *(u8*)&var_0069ca58 = 1;
        // .bss past the image end has no typed declaration; static_variables.h owns
        // the word as an UNK_TYPE.
        func_0010629c((MemoryRegion*)0x006b2fc0, pBase, size);
    }
} // namespace heap
} // namespace gfl2
