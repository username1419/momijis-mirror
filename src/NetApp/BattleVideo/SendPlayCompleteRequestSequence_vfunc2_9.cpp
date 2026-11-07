// NetApp::BattleVideo::SendPlayCompleteRequestSequence second-base vtable
// (0x0064b16c) slot +0x24: "set state 2" through the second base subobject.
//
// Retail span 0x004ccf94 (12 bytes).
#include <NetApp/BattleVideo/SendPlayCompleteRequestSequence.h>

void NetApp::BattleVideo::SendPlayCompleteRequestSequence::vfunc2_9()
{
    *(s32*)((u8*)this - 4) = 2;
}
