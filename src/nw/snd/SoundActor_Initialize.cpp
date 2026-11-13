// nw::snd::SoundActor::Initialize @ 0x002ac77c (96-byte retail span,
// 0x002ac77c..0x002ac7dc).
//
// One-shot bind of the engine handle at +0x4 and of the four 16-byte priority
// groups at +0x8: the first group is limited to "unlimited" (0x7fffffff), the
// other three to one sound each. +0x58/+0x59 is the done / clear pair, and the
// +0x58 guard makes a second call a no-op before it touches anything.
//
// Image symbol: _ZN2nw3snd10SoundActor10InitializeEPv
//
// The groups are handed to nw::snd::LimitPlayableSounds, which is still a stub.
#include <nn/types.h>
#include <nw/snd/SoundActor.h>

// Stub: nw::snd::LimitPlayableSounds is not ported yet.
extern "C" void _ZN2nw3snd19LimitPlayableSoundsEPvi(void* pList, s32 limit);

namespace nw
{
namespace snd
{

    void SoundActor::Initialize(void* pSoundPlayer)
    {
        if (bInitialized != 0)
        {
            return;
        }

        pEngine = pSoundPlayer;
        for (s32 i = 0; i < 4; i++)
        {
            _ZN2nw3snd19LimitPlayableSoundsEPvi(&aSub0x08[i * 16], i == 0 ? 0x7fffffff : 1);
        }

        bInitialized = 1;
        bUnk59 = 0;
    }

} // namespace snd
} // namespace nw
