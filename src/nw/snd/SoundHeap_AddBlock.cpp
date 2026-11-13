// nw::snd::SoundHeap::AddBlock @ 0x002c5174 (48-byte retail span,
// 0x002c5174..0x002c51a4).
//
// Takes the heap's lock (+0x04) around the memory-block operation at +0x10 and
// returns its result, so a block is pushed onto the frame heap without racing
// the allocator.
//
// Image symbol: _ZN2nw3snd9SoundHeap8AddBlockEv
#include <nn/os/os.h>
#include <nw/snd/SoundHeap.h>

namespace nw
{
namespace snd
{
    u32 SoundHeap::AddBlock()
    {
        nn::os::CriticalSection* pLock = (nn::os::CriticalSection*)&field_0x4[0];
        pLock->Enter();
        u32 result = ((SoundHeapMemoryBlock*)heapBody)->AddBlock();
        pLock->Leave();
        return result;
    }
} // namespace snd
} // namespace nw
