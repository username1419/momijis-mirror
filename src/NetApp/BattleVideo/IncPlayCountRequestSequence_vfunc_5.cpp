// NetApp::BattleVideo::IncPlayCountRequestSequence slot +0x14: state = 2.
//
// Retail span 0x003dad08 (12 bytes).
#include <NetApp/BattleVideo/IncPlayCountRequestSequence.h>

void NetApp::BattleVideo::IncPlayCountRequestSequence::vfunc_5()
{
    *(u32*)((u8*)this + 0x14) = 2;
}
