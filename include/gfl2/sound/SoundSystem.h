#ifndef MOMIJIS_GFL2_SOUND_SOUNDSYSTEM_H
#define MOMIJIS_GFL2_SOUND_SOUNDSYSTEM_H

#include <nn/types.h>

// gfl2::sound::SoundSystem (RTTI index 1548, typeinfo 0x006263bc), 0x864 bytes.
// Base chain: gfl2::base::Singleton<gfl2::sound::SoundSystem>
// vtables: 0x00649488
class FxReverb;

namespace nw
{
namespace snd
{
    class SoundArchive;
}
} // namespace nw

namespace gfl2
{
namespace heap
{
    struct CtrHeapBase;
}
namespace sound
{
    class SoundSystem
    {
    public:
        virtual ~SoundSystem(); // +0x00 0x00365a4c _ZN4gfl25sound11SoundSystemD1Ev

        // 0x00364d9c
        void SetListener(float* pPosition, float* pUp, float* pDirection);
        // 0x003650fc
        void SetupListener();
        // 0x003654f4
        SoundSystem(void* pConfig);

        void CreateSoundBuffer(); // 0x003651f8

    private:
        // vptr at +0x0
        u8 m_unk4[0x4];                       // 0x4
        heap::CtrHeapBase* pHeap;             // 0x8   heap the sound buffers are taken from
        nw::snd::SoundArchive* pSoundArchive; // 0xc   archive the sizes are read from
        u8 m_unk10[0x30c];                    // 0x10
        u8 m_unk31c[0x220];                   // 0x31c  copied bitwise into the player (SetupParam::pUnk04)
        u8 m_unk53c[0x118];                   // 0x53c  nw::snd::SoundArchivePlayer
        u8 m_unk654[0xd4];                    // 0x654
        u8 fxReverb[0x1];                     // FxReverb
        u8 m_unk729[0x113];                   // 0x729
        void* m_unk83c;                       // 0x83c
        void* m_unk840;                       // 0x840
        void* m_unk844;                       // 0x844
        void* m_unk848;                       // 0x848
        void* m_unk84c;                       // 0x84c
        void* m_unk850;                       // 0x850
        void* m_unk854;                       // 0x854
        void* m_unk858;                       // 0x858
        void* m_unk85c;                       // 0x85c
        void* m_unk860;                       // 0x860
    };

    typedef char __size_check_SoundSystem[(sizeof(SoundSystem) == 0x864) ? 1 : -1];
} // namespace sound
} // namespace gfl2

#endif // MOMIJIS_GFL2_SOUND_SOUNDSYSTEM_H
