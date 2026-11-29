// NetApp::BattleVideo::IncPlayCountRequestSequence slot +0x10: clears the
// listener at +0x1c.
//
// Retail span 0x003dac40 (12 bytes).
#include <NetApp/BattleVideo/IncPlayCountRequestSequence.h>

void NetApp::BattleVideo::IncPlayCountRequestSequence::ClearListener()
{
    *(void**)((u8*)this + 0x1c) = NULL;
}
