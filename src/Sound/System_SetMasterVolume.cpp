// Sound::System::SetMasterVolume @ 0x003bd474 (52-byte retail span,
// 0x003bd474..0x003bd4a8: 48 bytes of code and the 1-word pool at 0x003bd4a4 =
// &g_pSoundDriver).
//
// Takes the Sound critical section, forwards `volume` to SetMasterVolumeInternal
// on the driver g_pSoundDriver points at, releases.
//
// Image symbol: _ZN5Sound6System15SetMasterVolumeEj
//
// Lane: semantic. Body, literals and order match; armcc keeps `volume` and the
// lock in the opposite callee-saved registers (retail r5/r4, this TU r4/r5), so
// only the register numbers differ.
#include <nn/os/os.h>
#include <Sound/Sound.h>
#include <Sound/System.h>

namespace Sound
{
namespace System
{
    void SetMasterVolume(u32 volume)
    {
        nn::os::CriticalSection* pLock = GetCriticalSection();
        pLock->Enter();
        SetMasterVolumeInternal(g_pSoundDriver, volume);
        pLock->Leave();
    }
} // namespace System
} // namespace Sound
