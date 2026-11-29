// NetApp::BattleVideo::BattleVideoDownloadRequestSequence::vfunc2_3 @ 0x003ddec4
// (8-byte retail span, 0x003ddec4..0x003ddecc).
//
// Second-base entry (+0x18 sub-object) that rewrites `this` to the complete
// object and then falls through into the primary vfunc_5 at 0x003ddecc, the
// requested-entry-list builder. The fall-through is the whole body.
//
// Image symbol: _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence21RequestDownload_ThunkEv
//
// Lane: asm. The body is a `this -= 24` adjustment closed by the `mov r0, r0`
// interworking barrier with no branch, because the target is the next function in
// the image; C++ would emit a `_ZThn24_` thunk that branches.
#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

// C++ equivalent:
//   void BattleVideoDownloadRequestSequence::RequestDownload_Thunk()
//   {
//       vfunc_5();  // entered on the +0x18 sub-object, which sits 24 bytes in
//   }
extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence21RequestDownload_ThunkEv()
{
    sub r0, r0, #24
    mov r0, r0
}
}
