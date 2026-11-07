// NetApp::BattleVideo::BattleVideoUploadRequestSequence vfunc_11
//
// primary vtable slot 0x2c: set the state word at +0x14 to 5.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

void NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc_11()
{
    *(u32*)((u8*)this + 0x14) = 5;
}
