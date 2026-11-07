// NetApp::BattleVideo::BattleVideoUploadRequestSequence vfunc_4
//
// primary vtable slot 0x10: clears the request pointer at +0x20.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

void NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc_4(int)
{
    *(void**)((u8*)this + 0x20) = 0;
}
