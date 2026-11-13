// Sound::System::InitializeContext @ 0x003bb62c (96-byte retail span,
// 0x003bb62c..0x003bb68c: 88 bytes of code and the 2-word pool at 0x003bb684 =
// &g_pSoundContext and 0x003bb688 = &g_pSoundDriver).
//
// Creates the SoundContext singleton once, under the Sound critical section, and
// hands it the heap and the driver that InitializeDriver installed - so the
// driver has to exist before this runs.
//
// Image symbol: _ZN5Sound6System17InitializeContextEPN4gfl24heap11CtrHeapBaseE
//
// Lane: semantic. Body, literals and statement order match; armcc keeps the heap
// pointer and the lock in the opposite callee-saved registers (retail r5/r4, this
// TU r4/r5), so the section has the same size but is not byte-identical.
#include <nn/os/os.h>
#include <Sound/Sound.h>
#include <Sound/SoundContext.h>
#include <Sound/System.h>
#include <operators.h>

namespace Sound
{
namespace System
{
    void InitializeContext(gfl2::heap::CtrHeapBase* pHeap)
    {
        nn::os::CriticalSection* pLock = GetCriticalSection();
        pLock->Enter();

        if (!g_pSoundContext)
        {
            g_pSoundContext = new (pHeap) SoundContext(pHeap, g_pSoundDriver);
        }

        pLock->Leave();
    }
} // namespace System
} // namespace Sound
