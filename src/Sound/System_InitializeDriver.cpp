// Sound::System::InitializeDriver @ 0x003bcabc (92-byte retail span,
// 0x003bcabc..0x003bcb18: 88 bytes of code and the 1-word pool at 0x003bcb14 =
// &g_pSoundDriver).
//
// Creates the Driver singleton once, under the Sound critical section. `soundHeap`
// is the auxiliary Sound heap the driver builds its two heaps and three managers
// from; the image symbol types it u32 (include/Sound/System.h explains why).
//
// Image symbol: _ZN5Sound6System16InitializeDriverEPN4gfl24heap11CtrHeapBaseEj
//
// Lane: semantic. Body, literals and statement order match; armcc keeps the heap
// pointer and the lock in the opposite callee-saved registers (retail r5/r4, this
// TU r4/r5), so the section has the same size but is not byte-identical.
#include <nn/os/os.h>
#include <Sound/Driver.h>
#include <Sound/Sound.h>
#include <Sound/System.h>
#include <operators.h>

namespace Sound
{
namespace System
{
    void InitializeDriver(gfl2::heap::CtrHeapBase* pHeap, u32 soundHeap)
    {
        nn::os::CriticalSection* pLock = GetCriticalSection();
        pLock->Enter();

        if (!g_pSoundDriver)
        {
            g_pSoundDriver = new (pHeap) Driver(pHeap, soundHeap);
        }

        pLock->Leave();
    }
} // namespace System
} // namespace Sound
