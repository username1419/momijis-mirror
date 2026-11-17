// NetAppLib::BattleVideoPlayer::VideoDataManager slot +0x2c (vfunc_11):
// deleting destructor; the complete destructor returns the object base.
//
// Retail span 0x004734e0 (16 bytes).
extern "C"
{
__asm void _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager8vfunc_11Ev()
{
    IMPORT _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager8vfunc_10Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager8vfunc_10Ev
    pop {r4, lr}
    b _ZdlPv
}
}
