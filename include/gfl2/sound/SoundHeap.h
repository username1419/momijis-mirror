#ifndef MOMIJIS_GFL2_SOUND_SOUNDHEAP_H
#define MOMIJIS_GFL2_SOUND_SOUNDHEAP_H

#include <nn/types.h>
#include <nw/snd/SoundHeap.h>

// gfl2::sound::SoundHeap (RTTI, vtable 0x006494ac, vptr 0x006494b4), 0x2c bytes:
// a heap block owned from a CtrHeapBase plus the nw::snd::SoundHeap that carves
// the sound allocations out of it.
//   +0x00 ~SoundHeap 0x00365eb4 / deleting ~ 0x00365e80
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}

namespace sound
{
class SoundHeap
{
public:
    SoundHeap(gfl2::heap::CtrHeapBase* heapBase, s32 size); // 0x00365e08

    void* m_pBlock;            // 0x04
    s32 m_size;                // 0x08
    nw::snd::SoundHeap m_soundHeap; // 0x0c
};
}
}

#endif // MOMIJIS_GFL2_SOUND_SOUNDHEAP_H
