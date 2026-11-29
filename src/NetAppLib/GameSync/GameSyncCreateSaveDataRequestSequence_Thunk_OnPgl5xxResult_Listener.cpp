// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::OnPgl5xxResult_Listener @ 0x004cd618
// (108-byte retail span, 0x004cd618..0x004cd684).
//
// Second-base entry (+0x18 sub-object, slot +0x2c) for the request's failure
// path: the `this -= 24` head means it runs on the complete object. When the
// cancel flag at +0x24 is clear it builds a NijiNetworkError from the callback id
// and hands it to the error manager, then always drops the +0x20 callback through
// its slot +0x04 and marks the sequence cancelled at +0x10.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence23OnPgl5xxResult_ListenerEv
//
// Lane: asm. The pin is a `_ZThn24_` adjustor thunk name but the body is real code,
// which C++ can only emit under the primary symbol; the error block also closes
// with the `mov r0, r0` barrier of a compiled-out call.
#include <NetAppLib/GameSync/GameSyncCreateSaveDataRequestSequence.h>

// C++ equivalent:
//   void GameSyncCreateSaveDataRequestSequence::OnPgl5xxResult_Listener(void* pResponse, u32 result)
//   {
//       u8* pThis = (u8*)this;
//       if (pThis[0x24] == 0)
//       {
//           NetLib::Error::NijiNetworkError error;
//           func_003f0cbc(&error);
//           func_003f04f4(&error, result);
//           func_003f1398(NetLib::Error::NijiNetworkErrorManager::GetInstance(), &error);
//       }
//       if (pCallback != NULL)                                     // +0x20
//       {
//           pCallback->vfunc_1();
//       }
//       bCancelRequested = true;                                   // +0x10
//   }
extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence23OnPgl5xxResult_ListenerEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f04f4
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #36]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    bne |L004cd65c|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f04f4
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    mov r0, sp
    mov r0, r0
|L004cd65c|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd674|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L004cd674|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
