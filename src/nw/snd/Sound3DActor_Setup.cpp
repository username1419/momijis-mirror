// nw::snd::Sound3DActor::Setup @ 0x002ad604 (64-byte retail span,
// 0x002ad604..0x002ad644).
//
// One-shot bind after the inherited initialisation: the SoundActor part takes
// the player, then the 3D interface records the manager and the archive player.
// +0x85/+0x86 are the done / clear pair and the guard makes a second call a
// no-op.
//
// Image symbol: _ZN2nw3snd12Sound3DActor5SetupEPvS2_
#include <nn/types.h>
#include <nw/snd/Sound3DActor.h>
#include <nw/snd/SoundActor.h>

namespace nw
{
namespace snd
{

    void Sound3DActor::Setup(void* pSoundArchivePlayer, void* pSound3DManager)
    {
        if (bInitialized != 0)
        {
            return;
        }

        SoundActor::Initialize(pSoundArchivePlayer);
        bInitialized = 1;
        this->pSound3DManager = pSound3DManager;
        bUnk86 = 0;
        this->pSoundArchivePlayer = pSoundArchivePlayer;
    }

} // namespace snd
} // namespace nw
