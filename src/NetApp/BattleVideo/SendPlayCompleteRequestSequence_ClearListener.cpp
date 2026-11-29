// NetApp::BattleVideo::SendPlayCompleteRequestSequence slot +0x10: clears the
// listener at +0x1c.
//
// Retail span 0x003dbf80 (12 bytes).
#include <NetApp/BattleVideo/SendPlayCompleteRequestSequence.h>

void NetApp::BattleVideo::SendPlayCompleteRequestSequence::ClearListener()
{
    *(void**)((u8*)this + 0x1c) = NULL;
}
