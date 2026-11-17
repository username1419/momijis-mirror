#ifndef MOMIJIS_SOUND_VOICEPLAYER_H
#define MOMIJIS_SOUND_VOICEPLAYER_H

#include <nn/types.h>

// Sound::VoicePlayer (typeinfo 0x00626af4, vtable 0x0064ab78), a root class:
// one streaming voice line (the SE/voice handle plus a pair of sample buffers).
//   +0x00 ~VoicePlayer (complete) 0x003b9930  releases the buffers (vptr 0x0064ab80)
//   +0x04 ~VoicePlayer (deleting) 0x003b9920  dtor + operator delete
//
// Layout seen in the destructor: +0x04 handle, +0x08 channel, +0x10 length,
// +0x18 state, +0x19 flag, +0x50 sub-flag, +0x58/+0x64 heap buffers,
// +0x54/+0x5c/+0x60/+0x68/+0x6c/+0x70 their sizes, +0x74 flag.
namespace Sound
{
    class VoicePlayer
    {
    public:
        virtual ~VoicePlayer();  // +0x0 complete, +0x4 deleting
    };
}

#endif // MOMIJIS_SOUND_VOICEPLAYER_H
