#ifndef MOMIJIS_SOUND_DRIVER_H
#define MOMIJIS_SOUND_DRIVER_H

#include <nn/os/os.h>
#include <nn/types.h>

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
}

// Sound::Driver (0x28 bytes): the Sound subsystem's driver. It owns the
// gfl2::sound::SoundSystem, the two sound heaps and the three level/SE
// managers, and serialises access with the critical section at +0x1c.
namespace Sound
{
    class Driver
    {
    public:
        // 0x003bad70
        Driver(gfl2::heap::CtrHeapBase* pHeap, u32 pSoundSystem);

    private:
        u32 m_unk00;                            // 0x00
        void* m_pSoundSystem;                   // 0x04
        void* m_pSoundHeap;                     // 0x08
        void* m_pSoundHeap2;                    // 0x0c
        void* m_pBGMLevelManager;               // 0x10
        void* m_pSELevelManager;                // 0x14
        void* m_pEnvSEManager;                  // 0x18
        nn::os::CriticalSection m_lock;         // 0x1c
    };
}

#endif // MOMIJIS_SOUND_DRIVER_H
