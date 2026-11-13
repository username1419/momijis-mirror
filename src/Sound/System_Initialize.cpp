// Sound::System::Initialize @ 0x003b8850 (356-byte retail span,
// 0x003b8850..0x003b89b4: 352 bytes of code plus one literal-pool word).
// One-shot bring-up of the Sound subsystem, everything under the Sound critical
// section and guarded by the "already initialized" word at 0x0066fadc:
// create the driver, the context, the channels, the players and the sequences,
// apply the three master volumes, pick the output mode from the console's
// country, then start the update thread (0x0066fae0).
//
// Image symbol: _ZN5Sound6System10InitializeEPN4gfl24heap11CtrHeapBaseEj
//
// Lane: semantic. Retail passes a second argument to InitializeContext and two
// arguments to ResetChannels, but those are already ported with fewer
// parameters, so the `mov r1,r6` / `mov r0,r4` setups cannot be emitted here
// (both callees ignore the extra register). The Sound critical section is loaded
// as the literal 0x006a53a8 because retail inlined GetCriticalSection.
#include <ctr/cfgu.h>
#include <nn/os/os.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <Sound/Sound.h>
#include <Sound/SoundUpdateThread.h>
#include <Sound/System.h>
#include <operators.h>

namespace
{
// { u32 initialized; SoundUpdateThread* pThread; } at the head of the Sound
// globals block (0x0066fae4 holds the SoundContext).
const u32 kSoundInitialized = 0x0066FADC;
const u32 kSoundUpdateThread = 0x0066FAE0;
// Sound::GetCriticalSection's object (past the end of the image).
const u32 kSoundCriticalSection = 0x006A53A8;
} // namespace

namespace Sound
{
namespace System
{
    // soundHeap is the u32 of the image symbol: the auxiliary Sound heap, which the
    // Driver constructor and the player initialisers take as a u32 too. The inline
    // overload in include/Sound/System.h accepts the pointer.
    void Initialize(gfl2::heap::CtrHeapBase* pHeap, u32 soundHeap)
    {
        if (*(u32*)kSoundInitialized == 0)
        {
            ((nn::os::CriticalSection*)kSoundCriticalSection)->Initialize();
            *(u32*)kSoundInitialized = 1;

            // ---- drivers, context, channels, players, sequences ----
            InitializeDriver(pHeap, soundHeap);
            InitializeContext(pHeap);
            ResetChannels();
            InitializePlayers(pHeap, soundHeap);
            ResetSequences();

            // ---- master volumes: BGM, SE, BGM (1 = the BGM sequence set) ----
            SetMasterVolume(0x70000);
            SetMasterVolume(0xb0000);
            SetMasterVolume(0x70001);

            nn::os::CriticalSection* pLock = (nn::os::CriticalSection*)kSoundCriticalSection;
            pLock->Enter();

            // Re-checked after the volumes because retail reloads the word here.
            if (*(u32*)kSoundInitialized != 0)
            {
                // The console country picks the output mode: 0 stops everything,
                // 1 and 2 select the first and second output pair.
                u32 country = ctr::cfgu::GetCountry();
                if (country == 0)
                {
                    nn::os::CriticalSection* pOutputLock = (nn::os::CriticalSection*)kSoundCriticalSection;
                    pOutputLock->Enter();
                    StopAll(g_pSoundDriver);
                    pOutputLock->Leave();
                }
                else if (country == 1)
                {
                    nn::os::CriticalSection* pOutputLock = (nn::os::CriticalSection*)kSoundCriticalSection;
                    pOutputLock->Enter();
                    SetOutput1(g_pSoundDriver);
                    pOutputLock->Leave();
                }
                else if (country == 2)
                {
                    nn::os::CriticalSection* pOutputLock = (nn::os::CriticalSection*)kSoundCriticalSection;
                    pOutputLock->Enter();
                    SetOutput2(g_pSoundDriver);
                    pOutputLock->Leave();
                }
            }

            pLock->Leave();

            *(void**)kSoundUpdateThread = new (pHeap) SoundUpdateThread(pHeap);
        }
    }
} // namespace System
} // namespace Sound
