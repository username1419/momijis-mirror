// NetAppLib::BattleVideoPlayer::VideoDataManager::OnSyncResult @ 0x00471700 (retail span
// 0x00471700..0x0047171c, 28 bytes, ends in the offset literal 0x00119cd1).
// Primary vtable slot 0x04. Reads the sub-state byte at +0x00119cd1 and clears it to idle
// when it still holds 3.
//
// Image symbol: _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnSyncResultEv
//
// Embedded asm: the field sits past the immediate range, and retail folds the pool-loaded
// offset into a writeback `ldrb` whose address the following store reuses.

extern "C"
{
// C++ shape: if (m_state == 3) m_state = 0;  // the state byte is at +0x00119cd1
__asm void _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnSyncResultEv()
{

    ldr r1, =0x00119cd1
    ldrb r1, [r0, r1]!
    cmp r1, #3
    moveq r1, #0
    strbeq r1, [r0]
    bx lr

}
}
