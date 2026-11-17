#ifndef MOMIJIS_SOUND_SOUNDCONTEXT_H
#define MOMIJIS_SOUND_SOUNDCONTEXT_H

#include <nn/types.h>

// Sound::SoundContext (0x4c bytes): the per-sound-system context, i.e. the
// 0x40-element array of 0x20-byte records allocated from the sound heap.
namespace Sound
{
    class SoundContext
    {
    public:
        // 0x003b87d0
        SoundContext(void* pHeap, void* pDriver);

    private:
        void* m_pHeap;      // 0x00
        void* m_pDriver;    // 0x04
        u32 m_unk08;        // 0x08
        void* m_pArray;     // 0x0c, 0x40 elements of 0x20 bytes
        u32 m_nCount;       // 0x10
        u32 m_unk14;        // 0x14
        u8 m_unk18[0x24];   // 0x18..0x3b, zeroed
        u32 m_unk3c;        // 0x3c
        u32 m_unk40;        // 0x40
        u32 m_unk44;        // 0x44
        u32 m_unk48;        // 0x48
    };
}

#endif // MOMIJIS_SOUND_SOUNDCONTEXT_H
