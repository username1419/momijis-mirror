// func_00364b7c (retail's own symbol: `?scene_switch`) @ 0x00364b7c (92-byte
// recorded span, 0x00364b7c..0x00364bd8; Ghidra split retail's epilogue off as
// the 8-byte FUN_00364bd8, and this port fits the recorded span exactly).
//
// Holds the critical section at +0x660 while playing sound `soundId`: when the
// caller's +0x1c word is set, the archive loader at +0x328 loads the item. The
// +0x1c word is the fourth word of the parameter block whose address is
// pParam + 0x0c, and that block address is what the loader receives.
//
// Image symbol: func_00364b7c (Ghidra `?scene_switch`)
//
// Lane: semantic. Retail materialises the pParam + 3 block pointer in a register
// before the guard load (four instructions); armcc rematerialises it after the
// branch (two), so the bodies diverge at +0x1c with identical results.
#include <nn/os/os.h>
#include <nw/snd/internal/SoundArchiveLoader.h>

extern "C" s32 func_00364b7c(void* pThis, s32* pParam, u32 soundId, u32 flags)
{
    s32 result = 0;
    ((nn::os::CriticalSection*)((u8*)pThis + 0x660))->Enter();

    s32* pAllocator = pParam + 3; // the parameter block at +0x0c
    if (pAllocator[4] != 0)       // +0x1c: the "allocated" word
    {
        result =
            ((nw::snd::internal::SoundArchiveLoader*)((u8*)pThis + 0x328))->LoadItem(soundId, pAllocator, flags, 0);
    }

    ((nn::os::CriticalSection*)((u8*)pThis + 0x660))->Leave();
    return result;
}
