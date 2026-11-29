// NetApp::BattleVideo::BattleVideoDownloadRequestSequence vfunc_4
//
// primary vtable slot 0x10: drops the pending request listener at +0x1c.

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

void NetApp::BattleVideo::BattleVideoDownloadRequestSequence::ClearListener(int)
{
    pListener = 0;
}
