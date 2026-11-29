// NetAppLib::BattleVideoPlayer::VideoDataManager::OnDownloadResultNoData @ 0x00472684
// (40-byte retail span, 0x00472684..0x004726ac; the two offset literals sit at
// 0x0047269c and 0x004726a0).
//
// Video manager slot +0x1c: marks the pending upload finished. When the sub-state
// byte at +0x00119e74 is still 1 (running) it becomes 2 (done); unlike vfunc_3 it
// leaves the neighbouring byte at +0x00119e75 alone.
//
// Image symbol: _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnDownloadResultNoDataEv
//
// Lane: asm, repin-needed. The pin spells the namespace `BattleVideoPlayer` with
// length 15; the class really mangles as `NetAppLib17BattleVideoPlayer`, so a C++
// definition would carry `_ZN9NetAppLib17...` and leave the pinned name undefined.
#include <NetAppLib/BattleVideoPlayer/VideoDataManager.h>

// C++ equivalent (the state byte is outside the modelled 4-byte head):
//   void VideoDataManager::OnDownloadResultNoData()
//   {
//       u8* pThis = (u8*)this;
//       if (*(pThis + 0x00119e74) == 1)
//       {
//           *(pThis + 0x00119e75) = 2;
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnDownloadResultNoDataEv()
{

    ldr r1, =0x00119e74
    ldrb r1, [r0, r1]
    cmp r1, #1
    bne |L4726a0|
    ldr r1, =0x00119e75
    mov r2, #2
    strb r2, [r0, r1]
|L4726a0|
    bx lr

}
}
