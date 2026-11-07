// NetApp::BattleVideo::SendPlayCompleteRequestSequence slot +0x14: state = 2.
//
// Retail span 0x003dc048 (12 bytes).
#include <NetApp/BattleVideo/SendPlayCompleteRequestSequence.h>

void NetApp::BattleVideo::SendPlayCompleteRequestSequence::vfunc_5()
{
    *(u32*)((u8*)this + 0x14) = 2;
}
