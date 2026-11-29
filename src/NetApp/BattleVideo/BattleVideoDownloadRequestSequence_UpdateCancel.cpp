// NetApp::BattleVideo::BattleVideoDownloadRequestSequence vfunc_3
//
// primary vtable slot 0xc: returns 1 (the request is always acceptable).

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

s32 NetApp::BattleVideo::BattleVideoDownloadRequestSequence::UpdateCancel()
{
    return 1;
}
