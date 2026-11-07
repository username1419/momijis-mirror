// MoLive::StreamAudio slot +0x18: copies the audio-specific fields.
//
// Retail span 0x003d6b28 (44 bytes).
#include <MoLive/StreamAudio.h>

void MoLive::StreamAudio::vfunc_6(void* pOther)
{
    StreamAudio* pOtherAudio = (StreamAudio*)pOther;

    dwSampleRate = pOtherAudio->dwSampleRate;   // +0x1c
    dwChannels = pOtherAudio->dwChannels;       // +0x20
    bChannel = pOtherAudio->bChannel;           // +0x18
    dwId0 = pOtherAudio->dwId0;                 // +0x04
    dwId1 = pOtherAudio->dwId1;                 // +0x08
}
