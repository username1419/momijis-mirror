// Sound level-slot start @ 0x003bb68c, shared by Sound::SELevelManager and
// Sound::BGMLevelManager: both have the same layout
// (include/Sound/SELevelManager.h).
//
// If the slot the manager currently points at (m_pLevels[m_nCount], 0x10 bytes
// each) is free, start `soundId` through the level holder and stamp the slot
// with {handle, id, token}; otherwise leave it alone and return 0.
//
// Image symbol: _ZN5Sound14SELevelManager9StartSlotEi (the image carries no name for it).
//
// Retail's function runs to 0x003bb708 (124 bytes), but
// build_tools/code_bin_functions.csv splits its tail at 0x003bb6e4
// (FUN_003bb6e4, 36 bytes), so this section is pinned to the first 88 bytes and
// the stub supplies the tail.
//
// Lane: semantic. Retail guards the table access with `if (m_nCount < 6)` whose
// body is a dead block (four zeroed return registers plus the interworking nop,
// falling through into the real body); ARMCC 4.1 emits that shape only for an
// inlined multi-register aggregate return, so it is left out here. Together with
// the two alignment nops it kept in front of the second call, that accounts for
// the 36 bytes.
#include <nn/types.h>
#include <nw/snd/SoundHeap.h>

namespace
{
// One 0x10-byte level-table slot. Retail stamps a free slot with the started
// sound's handle and id plus the token the holder's AddBlock returns;
// func_003bb734 later carries that token into the next slot's +0x08 and +0x0c.
struct LevelSlot
{
    u32 handle;     // 0x00
    u32 soundId;    // 0x04
    u32 dwUnk08;    // 0x08
    u32 blockToken; // 0x0c
};

// Sound::SELevelManager / Sound::BGMLevelManager, whose class headers keep these
// members private.
struct LevelManagerView
{
    u32 m_vptr;           // 0x00
    u32 m_unk04;          // 0x04
    u32 m_unk08;          // 0x08 level holder; its +0x0c is the nw::snd::SoundHeap
    LevelSlot* m_pLevels; // 0x0c, six slots
    u32 m_nCount;         // 0x10 slot the manager starts next
};
} // namespace

// Starts `soundId` in the level holder and returns its handle: (sound system,
// level holder, sound id, -1).
extern "C" u32 _ZN4gfl25sound11SoundSystem13LoadSoundDataEPNS0_9SoundHeapEjj(u32 pSoundSystem, u32 pLevelHolder, s32 soundId, s32 arg4);

extern "C" u32 _ZN5Sound14SELevelManager9StartSlotEi(void* pThis, s32 soundId)
{
    LevelManagerView* pLevelManager = (LevelManagerView*)pThis;
    LevelSlot* pSlot = &pLevelManager->m_pLevels[pLevelManager->m_nCount];
    if (pSlot->handle != 0)
    {
        return 0;
    }

    u32 handle = _ZN4gfl25sound11SoundSystem13LoadSoundDataEPNS0_9SoundHeapEjj(pLevelManager->m_unk04, pLevelManager->m_unk08, soundId, -1);
    pSlot->blockToken = ((nw::snd::SoundHeap*)(pLevelManager->m_unk08 + 0xc))->AddBlock();
    pSlot->handle = handle;
    pSlot->soundId = (u32)soundId;
    return handle;
}
