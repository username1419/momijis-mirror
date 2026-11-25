// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc_7 @ 0x003dd234 (retail span
// 0x003dd234..0x003dd27c, 72 bytes).
// Primary vtable slot 0x1c, the error path: builds a NetLib::Error::NijiNetworkError on the
// frame, sets the result code from the argument, hands it to the NijiNetworkErrorManager
// singleton and stores state 5 at +0x14.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence13OnUploadErrorEPvj
//
// Embedded asm: the error object is built in the caller's frame on one stack slot and
// destroyed there after the manager call, a placement the C++ destructor does not pin.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
// C++ shape: NetLib::Error::NijiNetworkError error; error.SetResultErrorCode(code);
// NijiNetworkErrorManager::GetInstance()->Report(&error); state14 = 5;
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence13OnUploadErrorEPvj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r2
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f07f8
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    mov r0, #5
    str r0, [r4, #20]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
