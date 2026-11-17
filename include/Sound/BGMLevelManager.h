#ifndef MOMIJIS_SOUND_BGMLEVELMANAGER_H
#define MOMIJIS_SOUND_BGMLEVELMANAGER_H

#include <nn/types.h>

// Sound::BGMLevelManager (typeinfo 0x00626b0c, vtable 0x0064aba8), a root class:
// owns the heap block at +0xc that holds the per-BGM-sequence level table.
//   +0x00 ~BGMLevelManager (complete) 0x003bc0bc  (vptr 0x0064abb0)
//   +0x04 ~BGMLevelManager (deleting) 0x003bc094
namespace Sound
{
    class BGMLevelManager
    {
    public:
        // 0x003bbf78
        BGMLevelManager(void* pHeap, void* pSoundSystem, void* pLevelHolder, s32* pIds);

        virtual ~BGMLevelManager();  // +0x0 complete, +0x4 deleting

    private:
        u32 m_unk04;            // 0x4
        u32 m_unk08;            // 0x8
        void* m_pLevels;        // 0xc, freed with operator delete[]
        u32 m_nCount;           // 0x10
    };
}

#endif // MOMIJIS_SOUND_BGMLEVELMANAGER_H
