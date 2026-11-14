// Sound output selection: Sound::System::StopAll @ 0x00364cb4,
// Sound::System::SetOutput1 @ 0x003ba5d4 and Sound::System::SetOutput2
// @ 0x003ba740, 12 bytes each.
//
// All three forward the sound system the Sound::System object holds at +0x04 to
// nw::snd::SoundSystem::SetOutput with the output mode 0/1/2. They share one TU
// because they are the same three-line forwarder, not because of a scatter
// constraint.
//
// Image symbol: _ZN5Sound6System7StopAllEPv
//
// StopAll sits immediately before SetOutput in the image, so retail spells its
// tail call as the interworking nop `mov r0,r0` and falls through into it; this
// translation unit emits a real branch there instead. verify_function.py masks
// branch words and reports EXACT; the branch word is the one difference, and
// SetOutput1/2 are byte-identical.
#include <nw/snd/SoundSystem.h>
#include <Sound/System.h>

namespace
{
// Sound::System's instance: the class itself cannot be declared (its namespace
// holds the statics), so only the one member these forwarders read is modelled.
struct SystemView
{
    u8 m_unk00[0x4];
    nw::snd::SoundSystem* m_pSoundSystem; // 0x04
};
} // namespace

namespace Sound
{
namespace System
{
    // Stops every sound: the sound system releases its actors as it moves to
    // output mode 0.
    void StopAll(void* pSystem)
    {
        ((SystemView*)pSystem)->m_pSoundSystem->SetOutput(0);
    }

    // Moves the sound system to output mode 1.
    void SetOutput1(void* pSystem)
    {
        ((SystemView*)pSystem)->m_pSoundSystem->SetOutput(1);
    }

    // Moves the sound system to output mode 2.
    void SetOutput2(void* pSystem)
    {
        ((SystemView*)pSystem)->m_pSoundSystem->SetOutput(2);
    }
} // namespace System
} // namespace Sound
