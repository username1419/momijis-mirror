// gfl2::sound::SoundSystem::CreateSoundBuffer @ 0x003651f8 (260-byte retail
// span, 0x003651f8..0x003652fb): asks the sound library for the three buffer
// sizes it needs for the archive at +0x0c, allocates one 0x20-aligned block each
// from the heap at +0x08, and hands everything to the nw::snd player embedded at
// +0x53c.
//
// Image symbol: _ZN4gfl25sound11SoundSystem17CreateSoundBufferEv
//
// Lane: semantic. armcc emits `mov r2,#0` (the memset's zero register) one
// slot earlier and the third `m_unk858` store one slot later than retail, which
// zeroes through r0; the 260-byte section still fills the span.
#include <gfl2/sound/SoundSystem.h>
#include <nw/snd/SoundArchive.h>
#include <nw/snd/SoundArchivePlayer.h>
#include <string.h>

enum
{
    SOUND_BUFFER_ALIGN = 0x20 // the alignment of all three sound buffers
};

extern "C" u32 _ZN2nw3snd18GetRequiredMemSizeEPvPNS0_12SoundArchiveEj(void* pPlayer, void* pArchive, u32 unk);
extern "C" u32 _ZN2nw3snd24GetStreamSoundBufferSizeEPvPNS0_12SoundArchiveE(void* pPlayer, void* pArchive);
extern "C" u32 _ZN2nw3snd18GetSoundBufferSizeEPvPNS0_12SoundArchiveEj(void* pPlayer, void* pArchive, u32 unk);

namespace gfl2
{
namespace heap
{
    struct CtrHeapBase;

    void* GflHeapAllocMemoryBlockAlign(CtrHeapBase* pHeap, s32 size, s32 align);
} // namespace heap

namespace sound
{
    void SoundSystem::CreateSoundBuffer()
    {
        // The nw::snd player is an embedded subobject; the class is not part
        // of this header, so it stays a cast onto the documented offset.
        u32 requiredSize = _ZN2nw3snd18GetRequiredMemSizeEPvPNS0_12SoundArchiveEj(
            (nw::snd::SoundArchivePlayer*)((u8*)this + 0x53c), pSoundArchive, 0);
        u32 streamSize = _ZN2nw3snd24GetStreamSoundBufferSizeEPvPNS0_12SoundArchiveE(
            (nw::snd::SoundArchivePlayer*)((u8*)this + 0x53c), pSoundArchive);
        u32 soundSize = _ZN2nw3snd18GetSoundBufferSizeEPvPNS0_12SoundArchiveEj(
            (nw::snd::SoundArchivePlayer*)((u8*)this + 0x53c), pSoundArchive, 0x8000);

        m_unk850 = heap::GflHeapAllocMemoryBlockAlign(pHeap, (s32)requiredSize, SOUND_BUFFER_ALIGN);
        m_unk854 = heap::GflHeapAllocMemoryBlockAlign(pHeap, (s32)streamSize, SOUND_BUFFER_ALIGN);
        m_unk858 = heap::GflHeapAllocMemoryBlockAlign(pHeap, (s32)soundSize, SOUND_BUFFER_ALIGN);

        nw::snd::SoundArchivePlayer::SetupParam param;
        memset(&param, 0, sizeof(param));
        param.pSoundArchive = pSoundArchive;
        param.pUnk04 = (void*)((u8*)this + 0x31c); // setup record copied bitwise into the player
        param.buffer = (u32)m_unk850;
        param.bufferSize = requiredSize;
        param.streamBase = (u32)m_unk854;
        param.streamSize = streamSize;
        param.soundBuffer = (u32)m_unk858;
        param.soundBufferSize = soundSize;

        ((nw::snd::SoundArchivePlayer*)((u8*)this + 0x53c))->Setup(&param);
    }
} // namespace sound
} // namespace gfl2
