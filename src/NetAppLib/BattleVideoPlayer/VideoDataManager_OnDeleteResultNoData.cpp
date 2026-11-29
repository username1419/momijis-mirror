// NetAppLib::BattleVideoPlayer::VideoDataManager::OnDeleteResultNoData @ 0x00472770
// (48-byte retail span, 0x00472770..0x004727a0; the two offset literals sit at
// 0x00472798 and 0x0047279c).
//
// Video manager slot +0x0c: retires whatever the manager had in flight. When the
// sub-state byte at +0x00119e84 is still 1 (running) it stamps 2 (done) over that
// byte and over the companion byte at +0x00119e86.
//
// Image symbol: _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnDeleteResultNoDataEv
//
// Lane: asm, repin-needed. The pin spells the namespace `BattleVideoPlayer` with
// length 15; the class really mangles as `NetAppLib17BattleVideoPlayer`, so a C++
// definition would carry `_ZN9NetAppLib17...` and leave the pinned name undefined.
#include <NetAppLib/BattleVideoPlayer/VideoDataManager.h>

// C++ equivalent (both bytes live far past the 4-byte polymorphic head the header
// models, so they are raw offsets from the object):
//   void VideoDataManager::OnDeleteResultNoData()
//   {
//       u8* pThis = (u8*)this;
//       if (*(pThis + 0x00119e84) == 1)
//       {
//           *(pThis + 0x00119e84) = 2;
//           *(pThis + 0x00119e86) = 2;
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnDeleteResultNoDataEv()
{

    ldr r1, =0x00119e84
    add r1, r1, r0
    ldrb r2, [r1]
    cmp r2, #1
    bne |L472794|
    ldr r3, =0x00119e86
    mov r2, #2
    strb r2, [r1]
    strb r2, [r0, r3]
|L472794|
    bx lr

}
}
