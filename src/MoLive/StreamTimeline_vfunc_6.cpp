// MoLive::StreamTimeline slot +0x18: copies the timeline-specific fields.
//
// Retail span 0x003d6f00 (28 bytes).
#include <MoLive/StreamTimeline.h>

void MoLive::StreamTimeline::vfunc_6(void* pOther)
{
    StreamTimeline* pOtherTimeline = (StreamTimeline*)pOther;

    dwField18 = pOtherTimeline->dwField18;   // +0x18
    dwId0 = pOtherTimeline->dwId0;           // +0x04
    dwId1 = pOtherTimeline->dwId1;           // +0x08
}
