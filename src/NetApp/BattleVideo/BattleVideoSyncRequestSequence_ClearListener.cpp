// NetApp::BattleVideo::BattleVideoSyncRequestSequence slot +0x10: clears the
// listener at +0x1c.
//
// Retail span 0x003daf04 (12 bytes).
#include <NetApp/BattleVideo/BattleVideoSyncRequestSequence.h>

void NetApp::BattleVideo::BattleVideoSyncRequestSequence::ClearListener()
{
    *(void**)((u8*)this + 0x1c) = NULL;
}
