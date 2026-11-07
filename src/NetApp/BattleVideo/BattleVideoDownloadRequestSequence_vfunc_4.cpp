// NetApp::BattleVideo::BattleVideoDownloadRequestSequence vfunc_4
//
// primary vtable slot 0x10: clears the request pointer at +0x1c.

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

void NetApp::BattleVideo::BattleVideoDownloadRequestSequence::vfunc_4(int nValue)
{
    (void)nValue;
    *(u32*)((u8*)this + 0x1c) = 0;
}
