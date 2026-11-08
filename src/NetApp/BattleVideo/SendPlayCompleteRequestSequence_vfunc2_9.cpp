// NetApp::BattleVideo::SendPlayCompleteRequestSequence second-base vtable
// (0x0064b16c) slot +0x24: "set state 2" through the second base subobject.
//
// Retail span 0x004ccf94 (12 bytes).
#include <NetApp/BattleVideo/SendPlayCompleteRequestSequence.h>

void NetApp::BattleVideo::SendPlayCompleteRequestSequence::vfunc2_9()
{
    // `this` is the second base subobject (+0x18); dwState is at +0x14.
    *(s32*)((u8*)this - 4) = 2;
}
