#ifndef MOMIJIS_MOLIVE_STREAMTIMELINE_H
#define MOMIJIS_MOLIVE_STREAMTIMELINE_H

#include <MoLive/Stream.h>

// MoLive::StreamTimeline (vtable 0x0064aff8) : MoLive::Stream.
//   +0x00 ~StreamTimeline (complete)         0x003d6efc  tail call to ~Stream
//   +0x04 ~StreamTimeline (deleting)         0x003d6edc
//   +0x08 vfunc_2(void* pBuf)                0x004be988
//   +0x0c vfunc_3(void* pBuf, u32 size)      0x003d6eac
//   +0x10 vfunc_4()                          inherited from Stream
//   +0x14 vfunc_5(void* pOther)              0x004be9b8
//   +0x18 vfunc_6(void* pOther)              0x003d6f00
namespace MoLive
{
    class StreamTimeline : public Stream
    {
    public:
        virtual ~StreamTimeline();                  // +0x00 complete, +0x04 deleting
        virtual int vfunc_2(void* pBuf);            // +0x08
        virtual int vfunc_3(void* pBuf, u32 size);  // +0x0c
        virtual int vfunc_5(void* pOther);          // +0x14
        virtual void vfunc_6(void* pOther);         // +0x18

        u32 dwField18;          // 0x18
    };
}

#endif // MOMIJIS_MOLIVE_STREAMTIMELINE_H
