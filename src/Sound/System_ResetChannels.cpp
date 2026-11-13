// Sound::System::ResetChannels @ 0x003b9fe0 (80-byte retail span,
// 0x003b9fe0..0x003ba030: 72 bytes of code and the 2-word pool at 0x003ba028 =
// 0x006a54bc and 0x003ba02c = &g_soundChannelsDirty).
//
// Marks every channel slot unused (-1) and raises the "channels reset" flag,
// under the Sound critical section. The channel table is the 11-word block at
// 0x006a54bc (var_006a54bc, .bss past the loaded image).
//
// Image symbol: _ZN5Sound6System13ResetChannelsEv
#include <nn/os/os.h>
#include <Sound/Sound.h>
#include <Sound/System.h>
#include <static_variables.h>

namespace
{
// The 11 channel slots ResetChannels/InitializePlayers walk; retail spells the
// count as a literal in the loop setup.
const u32 CHANNEL_SLOT_COUNT = 11;
} // namespace

namespace Sound
{
namespace System
{
    void ResetChannels()
    {
        nn::os::CriticalSection* pLock = GetCriticalSection();
        pLock->Enter();

        u32* pChannels = var_006a54bc;
        for (u32 i = 0; i < CHANNEL_SLOT_COUNT; i++)
        {
            pChannels[i] = 0xffffffff; // slot unused
        }
        g_soundChannelsDirty = 1;

        pLock->Leave();
    }
} // namespace System
} // namespace Sound
