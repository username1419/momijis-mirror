// gflnet2::nex::NexManager::NexManager() @ 0x0040b178 (268-byte retail span,
// 0x0040b178..0x0040b284; 66 words of code plus the singleton-slot pool word).
// The manager is a plain software singleton, not polymorphic (no vptr): the
// constructor stops when the slot at 0x006a3998 is already taken, publishes
// itself there, then clears the object - the 0x100-byte buffer at +0x28 is
// memclr'd - stores the 0x0063dee0 table pointer at +0x13c and initialises the
// nn::os::CriticalSection at +0x1a8. The store order below is retail's.
//
// Image symbol: _ZN7gflnet23nex10NexManagerC1Ev
//
// Lane: semantic. Retail merges the two adjacent zero stores at +0x20/+0x24 into
// one 64-bit `strd` and schedules the +0x13c table load ahead of the +0x154
// store. Neither is reachable from the covering-array layout NexManager.h
// explains: spelling +0x20 as one `u64` store grows the section to 276 bytes
// against the 268-byte span, so the port keeps the separate stores and the same
// section size.
#include <nn/os/os.h>
#include <gfl2/debug/Debug.h>
#include <gflnet2/nex/NexManager.h>
#include <static_variables.h>

extern "C" void __aeabi_memclr4(void* dst, u32 size);

namespace gflnet2
{
namespace nex
{
    NexManager::NexManager()
    {
        // ---- singleton guard ----
        if (var_006a3998 != NULL)
        {
            gfl2::debug::GFLassertStop(0, 0, 0);
        }

        var_006a3998 = this;

        // ---- clear the state block ----
        // The header keeps covering arrays (see NexManager.h), so the stores use
        // retail's own offsets from a byte base.
        u8* pObject = (u8*)this;
        *(u32*)(pObject + 0x140) = 0;
        *(u32*)(pObject + 0x144) = 0;
        *(u32*)(pObject + 0x148) = 0;
        *(u32*)(pObject + 0x14c) = 0;
        *(u32*)(pObject + 0x150) = 0;
        *(u32*)(pObject + 0x154) = 0;
        *(u32*)(pObject + 0x190) = 0;
        *(u32*)(pObject + 0x194) = 0;
        *(u32*)(pObject + 0x13c) = 0x0063dee0;
        *(u32*)(pObject + 0x19c) = 0xffffffff;
        *(u32*)(pObject + 0x198) = 0;
        *(u32*)(pObject + 0x1a8) = 0;
        *(u32*)(pObject + 0x1b0) = 0xffffffff;
        *(u32*)(pObject + 0x1ac) = 0;

        // Retail stores the four flag bytes in the order +0x0, +0x1, +0x3, +0x2.
        *(u8*)(pObject + 0x0) = 0;
        *(u8*)(pObject + 0x1) = 0;
        *(u8*)(pObject + 0x3) = 0;
        *(u8*)(pObject + 0x2) = 0;
        *(u32*)(pObject + 0x4) = 0;
        *(u32*)(pObject + 0x8) = 0;
        *(u32*)(pObject + 0xc) = 0;
        *(u32*)(pObject + 0x10) = 0;
        *(u32*)(pObject + 0x14) = 0;
        *(u32*)(pObject + 0x18) = 0;
        *(u32*)(pObject + 0x20) = 0;
        *(u32*)(pObject + 0x24) = 0;

        __aeabi_memclr4(pObject + 0x28, 0x100);

        *(u32*)(pObject + 0x128) = 0;
        *(u32*)(pObject + 0x12c) = 0;
        *(u32*)(pObject + 0x130) = 0;
        *(u32*)(pObject + 0x134) = 0;
        *(u32*)(pObject + 0x138) = 0;
        *(u32*)(pObject + 0x1a0) = 0;
        *(u32*)(pObject + 0x1a4) = 0;
        *(u32*)(pObject + 0x1b8) = 0;
        *(u32*)(pObject + 0x1bc) = 0;
        *(u32*)(pObject + 0x1c0) = 0;
        *(u8*)(pObject + 0x1b4) = 0;
        *(u8*)(pObject + 0x1b5) = 0;
        *(u8*)(pObject + 0x1b6) = 0;
        *(u32*)(pObject + 0x1c4) = 0;
        *(u32*)(pObject + 0x1c8) = 0;
        *(u32*)(pObject + 0x1cc) = 0;
        *(u32*)(pObject + 0x1d0) = 0;

        // +0x1a8..+0x1b4 is the nn::os::CriticalSection storage (0xc bytes).
        ((nn::os::CriticalSection*)(pObject + 0x1a8))->Initialize();

        *(u8*)(pObject + 0x1d4) = 0;
    }
} // namespace nex
} // namespace gflnet2
