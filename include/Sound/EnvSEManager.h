#ifndef MOMIJIS_SOUND_ENVSEMANAGER_H
#define MOMIJIS_SOUND_ENVSEMANAGER_H

#include <nn/types.h>

// Sound::EnvSEManager (typeinfo 0x00626afc, vtable 0x0064ab88), a root class:
// two environmental-SE slots, each an {s32 id = -1; f32 volume = 1.0f} pair.
//   +0x00 ~EnvSEManager (complete) 0x003b9bcc  (vptr 0x0064ab90)
//   +0x04 ~EnvSEManager (deleting) 0x003b9b88
namespace Sound
{
    class EnvSEManager
    {
    public:
        EnvSEManager();           // 0x003b9b44

        virtual ~EnvSEManager();  // +0x0 complete, +0x4 deleting

    private:
        u32 m_unk04;            // 0x4
        u32 m_unk08;            // 0x8
        struct Slot
        {
            s32 id;             // -1 when unused
            f32 volume;         // 1.0f
        } m_slots[2];           // 0xc
    };
}

#endif // MOMIJIS_SOUND_ENVSEMANAGER_H
