#ifndef MOMIJIS_MOLIVE_STREAMAUDIO_H
#define MOMIJIS_MOLIVE_STREAMAUDIO_H

#include <MoLive/Stream.h>

// MoLive::StreamAudio (typeinfo 0x00626df8, vtable 0x0064afb0) : MoLive::Stream.
//   +0x00 ~StreamAudio (complete)            0x003d9ccc  empty, falls through
//                                                       into Stream::~Stream
//   +0x04 ~StreamAudio (deleting)            0x003d6b08
//   +0x08 vfunc_2(void* pBuf)                0x004be680  flags, channel, rate
//   +0x0c vfunc_3(void* pBuf, u32 size)      0x003d6a98
//   +0x10 vfunc_4()                          inherited from Stream
//   +0x14 vfunc_5(void* pOther)              0x004be6f0
//   +0x18 vfunc_6(void* pOther)              0x003d6b28
namespace MoLive
{
    class StreamAudio : public Stream
    {
    public:
        virtual ~StreamAudio();                     // +0x00 complete, +0x04 deleting
        virtual int vfunc_2(void* pBuf);            // +0x08
        virtual int vfunc_3(void* pBuf, u32 size);  // +0x0c
        virtual int vfunc_5(void* pOther);          // +0x14
        virtual void vfunc_6(void* pOther);         // +0x18

        u8 bChannel;            // 0x18
        u32 dwSampleRate;       // 0x1c  serialised as the high 24 bits of a be word
        u32 dwChannels;         // 0x20  serialised as the low byte of the same word
    };
}

#endif // MOMIJIS_MOLIVE_STREAMAUDIO_H
