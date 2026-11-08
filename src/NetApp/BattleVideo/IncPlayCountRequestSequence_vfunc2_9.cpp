// NetApp::BattleVideo::IncPlayCountRequestSequence second-base vtable
// (0x0064b09c) slot +0x24: the same "set state 2" override as the primary
// slot +0x14, expressed through the second base subobject (the state field sits
// at this-4).
//
// Retail span 0x004ccdcc (12 bytes).
#include <NetApp/BattleVideo/IncPlayCountRequestSequence.h>

void NetApp::BattleVideo::IncPlayCountRequestSequence::vfunc2_9()
{
    // `this` is the second base subobject (+0x18); dwState is at +0x14.
    *(s32*)((u8*)this - 4) = 2;
}
