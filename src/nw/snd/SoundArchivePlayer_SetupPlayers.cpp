// nw::snd::SoundArchivePlayer::SetupPlayers @ 0x002b1e34 (456-byte retail span,
// 0x002b1e34..0x002b1ffc: the body plus its two-word literal pool).
//
// Carves the whole player set out of [buffer, buffer + size): the sound players
// and their heaps, the sequence sounds, the wave sounds, the StreamSound array
// (0x3298 stride, each one linked onto the list at +0xcc) and the per-stream
// 0x138 free list, then publishes the archive, the buffer and its size at
// +0x04/+0x104/+0x108. Every pool has to stay 0x20-aligned and inside `limit`,
// so each step checks the cursor it is handed back.
//
// Image symbol: _ZN2nw3snd18SoundArchivePlayer12SetupPlayersEPvjjj
//
// Lane: semantic. Retail spills the four arguments to the stack and reloads the
// buffer/size pair after the alignment check (0x54-byte frame); armcc keeps them
// in r5/r9 with a 0x2c-byte frame from this source, so the bodies diverge from
// +0x08 while both stay 456 bytes.
#include <nw/snd/SoundArchivePlayer.h>
#include <nw/snd/internal/FreeList.h>
#include <nw/snd/internal/StreamSound.h>
#include <nw/ut/internal/LinkListImpl.h>
#include <new>

extern "C" u32 _ZN2nw3snd12SoundArchive17ReadArchiveCountsEPv(void* pArchive, void* pCounts);

namespace nw
{
namespace snd
{
    namespace
    {
        // StreamSound's stride in the stream sound pool.
        const u32 c_streamSoundSize = 0x3298;
    } // namespace

    bool SoundArchivePlayer::SetupPlayers(void* pSoundArchive, u32 buffer, u32 size, u32 extra)
    {
        if ((buffer & 0x1f) != 0)
        {
            return false;
        }

        ArchiveCounts counts;
        u32 cursor = buffer;
        u32 limit = buffer + size;

        if (!SetupSoundPlayer(pSoundArchive, &cursor, limit))
        {
            return false;
        }

        u32 countResult = _ZN2nw3snd12SoundArchive17ReadArchiveCountsEPv(pSoundArchive, &counts);
        if (countResult != 0)
        {
            if (!SetupSequenceSoundPlayer(counts.sequenceCount, &cursor, limit))
            {
                return false;
            }

            if (!SetupWaveSoundPlayer(counts.waveCount, &cursor, limit))
            {
                return false;
            }

            // ---- the StreamSound array and its free list ----
            u32 streamBase = cursor;
            if ((streamBase & 0x1f) != 0)
            {
                return false;
            }

            u32 streamSize = (counts.streamCount * c_streamSoundSize + 0x1f) & ~0x1f;
            u32 streamEnd = streamBase + streamSize;
            if ((s32)(streamEnd - limit) > 0)
            {
                return false;
            }

            internal::StreamSound* pCursor = (internal::StreamSound*)streamBase;
            u32 streamNum = streamSize / c_streamSoundSize;
            for (u32 i = 0; i < streamNum; i++)
            {
                // Each sound's constructor takes the address of the pool word,
                // which this function only stores after the loop.
                internal::StreamSound* pSound =
                    pCursor ? new (pCursor) internal::StreamSound((void*)&pStreamSounds) : 0;
                streamList.insert((ut::LinkListNode*)aStreamListSentinel, (ut::LinkListNode*)((u8*)pSound + 0xf8));
                pCursor = (internal::StreamSound*)((u8*)pCursor + c_streamSoundSize);
            }

            pStreamSounds = (internal::StreamSound*)streamBase;
            dwStreamSoundsSize = streamSize;
            cursor = streamEnd;

            if ((cursor & 0x1f) != 0)
            {
                return false;
            }

            u32 blockSize = (counts.streamBlockCount * 0x138 + 0x1f) & ~0x1f;
            u32 blockEnd = cursor + blockSize;
            if ((s32)(blockEnd - limit) > 0)
            {
                return false;
            }

            internal::InitFreeList0x138(aStreamFreeList, cursor, blockSize);
            cursor = blockEnd;
        }

        if (extra != 0)
        {
            if (!SetupSoundData(&cursor, limit, extra))
            {
                return false;
            }
        }

        this->pSoundArchive = (SoundArchive*)pSoundArchive;
        pBuffer = (void*)buffer; // the ABI passes the address as a u32
        dwBufferSize = size;
        return true;
    }
} // namespace snd
} // namespace nw
