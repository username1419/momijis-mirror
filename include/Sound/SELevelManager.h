#ifndef MOMIJIS_SOUND_SELEVELMANAGER_H
#define MOMIJIS_SOUND_SELEVELMANAGER_H

#include <nn/types.h>

// Sound::SELevelManager (typeinfo 0x00626b04, vtable 0x0064ab98), a root class:
// owns the heap block at +0xc that holds the per-SE level table.
//   +0x00 ~SELevelManager (complete) 0x003bbb48  (vptr 0x0064aba0)
//   +0x04 ~SELevelManager (deleting) 0x003bbb20
namespace Sound
{
    class SELevelManager
    {
    public:
        // 0x003bba64
        SELevelManager(void* pHeap, void* pSoundSystem, void* pLevelHolder);

        virtual ~SELevelManager();  // +0x0 complete, +0x4 deleting

    private:
        u32 m_unk04;            // 0x4
        u32 m_unk08;            // 0x8
        void* m_pLevels;        // 0xc, freed with operator delete[]
        u32 m_nCount;           // 0x10
        s32 m_nUnk14;           // 0x14, -1
    };
}

#endif // MOMIJIS_SOUND_SELEVELMANAGER_H
