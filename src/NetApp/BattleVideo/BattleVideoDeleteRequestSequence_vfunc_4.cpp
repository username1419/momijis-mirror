// NetApp::BattleVideo::BattleVideoDeleteRequestSequence vtable slot 0x10:
// clears the "request finished" flag word at +0x1c.
//
// Retail span 0x003dc240..0x003dc24c (12 bytes).

#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

void NetApp::BattleVideo::BattleVideoDeleteRequestSequence::vfunc_4(int nValue)
{
    *(u32*)((u8*)this + 0x1c) = 0;
}
