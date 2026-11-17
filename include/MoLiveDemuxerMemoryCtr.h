#ifndef MOMIJIS_MOLIVEDEMUXERMEMORYCTR_H
#define MOMIJIS_MOLIVEDEMUXERMEMORYCTR_H

#include <nn/types.h>

// Memory-provider object handed to the MoLive demuxer (typeinfo 0x00621794?,
// vtable 0x0063d8cc). It holds no state of its own: every slot calls through the
// process-wide MoLive memory interface table published by
// mwmomoflexDemuxerInitialize in the global pointer at 0x006701f8
// ({ pfn0, pfn1 }).
class MoLiveDemuxerMemoryCtr
{
public:
    virtual void* Free(void* p);
    virtual void TryFree(void* p);
    virtual void NoOp();
};

#endif // MOMIJIS_MOLIVEDEMUXERMEMORYCTR_H
