// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::OnErrorResult_Listener @ 0x004cd410
// (retail span 0x004cd410..0x004cd474, 100 bytes, no literal pool).
//
// Slot 0x34 reached through the sequence's secondary vtable, so `this` arrives
// advanced by 0x18 and every member access re-adjusts it with `sub r4, r0, #24`.
// The PGL result passed in r3 becomes a NijiNetworkError that is reported to the
// network error singleton and forwarded to the object at +0x20 through its
// vtable slot 0x04; +0x10 is then set to 1 to mark the request as answered.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence22OnErrorResult_ListenerEv
//
// Lane: asm. The symbol carries the compiler's own thunk spelling (`_ZThn24_`),
// which no C++ definition can mangle to, and retail keeps the whole slot body
// inline behind the adjustor, ending in a `mov r0, r0` barrier after the stack
// temporary is reloaded into r0.
//
// C++ equivalent:
//   void GameSyncSaveDataSyncRequestSequence::OnErrorResult_Listener(void* pArg1, void* pArg2, void* pValue)
//   {
//       NijiNetworkError error;                                          // func_003f0cbc
//       error.SetResultErrorCode(pValue);                                // func_003f07f8
//       NijiNetworkErrorManager::GetInstance()->SetNetworkError(error);  // func_003f1398
//       if (m_unk20 != NULL)
//           m_unk20->vfunc_1(pValue);                                    // slot 0x04
//       bUnk10 = true;
//   }

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence22OnErrorResult_ListenerEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8 // SetResultErrorCode
    IMPORT func_003f0cbc // NijiNetworkError
    IMPORT func_003f1398 // SetNetworkError
    push {r4, r5, lr}
    sub sp, sp, #12
    sub r4, r0, #24
    mov r5, r3
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f07f8
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd45c|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L004cd45c|
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
