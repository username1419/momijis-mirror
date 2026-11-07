// MoLive::Stream slot +0x18: copies the two base identifiers.
//
// Retail span 0x003d9fd0 (20 bytes).
#include <MoLive/Stream.h>

void MoLive::Stream::vfunc_6(void* pOther)
{
    Stream* pOtherStream = (Stream*)pOther;

    dwId0 = pOtherStream->dwId0;   // +0x04
    dwId1 = pOtherStream->dwId1;   // +0x08
}
