// NetApp::BattleVideo::BattleVideoDownloadRequestSequence::vfunc2_5 @ 0x003de048
// (8-byte retail span, 0x003de048..0x003de050).
// Secondary vtable: the adjustor that enters the second base sub-object's
// vfunc_6 (0x003de050) from the sub-object at +0x18. It subtracts that offset
// and falls through into the body at the next address.
//
// Image symbol: _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence22OnDownloadResult_ThunkEPvS2_
//
// Embedded asm: the thunk is compiler-generated, so C++ has no statement that
// emits it, and the `mov r0, r0` tail is the interworking pad that carries the
// fall-through into 0x003de050.

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

// C++ equivalent: the non-virtual thunk to vfunc_6 (this -= 0x18, then the body).
extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence22OnDownloadResult_ThunkEPvS2_()
{
    sub r0, r0, #24
    mov r0, r0
}
}
