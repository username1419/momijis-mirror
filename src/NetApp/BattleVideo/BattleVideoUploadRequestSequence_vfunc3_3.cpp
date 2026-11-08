// NetApp::BattleVideo::BattleVideoUploadRequestSequence vfunc3_3
//
// third vtable slot 0xc: set the state word to 5 (offset -8 from the sub-object).

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

void NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc3_3()
{
    // `this` is the third base subobject (+0x1c); the state word is at +0x14.
    *(u32*)((u8*)this - 8) = 5;
}
