// NetAppLib::BattleVideoPlayer::VideoDataManager::OnUploadResult @ 0x00471868 (retail
// span 0x00471868..0x00471884, 28 bytes, plus the 4-byte literal pool the
// `=0x00119e7c` operand needs).
//
// Raises the flag byte at offset 0x00119e7c from 1 to 2 and leaves every other
// value alone (vtable slot 0x10). The offset lies far outside the 4-byte object
// VideoDataManager.h declares, so it addresses storage reached from `this`
// rather than a member.
//
// Image symbol: _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnUploadResultEv
//
// Lane: asm. The offset is materialised with `ldr r1, =0x00119e7c` and the load
// is the pre-indexed writeback form `ldrb r1, [r0, r1]!`, whose updated base the
// conditional store reuses; a C++ field access would emit a separate add and a
// plain `ldrb`/`strb`, and the header declares nothing at that offset.
//
// C++ equivalent:
//   u8* pFlag = &bUnk119e7c;          // the byte at +0x00119e7c
//   if (*pFlag == 1)
//       *pFlag = 2;

#include <NetAppLib/BattleVideoPlayer/VideoDataManager.h>

extern "C"
{
__asm void _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnUploadResultEv()
{

    ldr r1, =0x00119e7c
    ldrb r1, [r0, r1]!
    cmp r1, #1
    moveq r1, #2
    strbeq r1, [r0]
    bx lr

}
}
