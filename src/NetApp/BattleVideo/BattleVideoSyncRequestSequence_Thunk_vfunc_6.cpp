// NetApp::BattleVideo::BattleVideoSyncRequestSequence non-virtual thunk to
// vfunc_6 @ 0x003db774 (retail span 0x003db774..0x003db77c, 8 bytes).
// Second-base vtable (0x0064b108) slot 0x14: subtracts the 24-byte second-base
// offset and falls through into vfunc_6 at 0x003db77c.
//
// Image symbol: _ZThn24_N6NetApp11BattleVideo30BattleVideoSyncRequestSequence22OnDownloadResult_ThunkEPvS2_
//
// Lane: assembly, thunk. The 8 bytes are `sub r0, r0, #24` plus the interworking
// `mov r0,r0` that lets the thunk fall into the next function; C++ emits neither a
// non-virtual thunk with that padding nor a body that branches into a neighbouring
// function.
//
// C++ equivalent: the compiler-generated non-virtual thunk to vfunc_6.
extern "C"
{
__asm void _ZThn24_N6NetApp11BattleVideo30BattleVideoSyncRequestSequence22OnDownloadResult_ThunkEPvS2_()
{
    sub r0, r0, #24
    mov r0, r0
}
}
