// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::OnPgl5xxResult @ 0x0047cfd8
// (retail span 0x0047cfd8..0x0047d078, 160 bytes, no literal pool).
//
// Slot 0x1c: acknowledges one PGL result. With the flag byte at +0x3c clear it
// builds a NijiNetworkError carrying the result code (func_003f04f4), publishes
// it to the network error singleton, and notifies the object at +0x20 through
// vtable slot 0x04; with the flag set it notifies the same object through slot
// 0x08 and a zero status instead. Either path marks +0x10 and answers 1.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence14OnPgl5xxResultEjj
//
// Lane: asm. Two different vtable slots (+0x08 with a pre-set zero third argument,
// +0x04 with the raw value) are reached through the object kept in r0 across the
// error-object construction, and retail pads the second path with `nop` fillers
// and a `mov r0, r0` barrier after the stack temporary is reloaded into r0; no
// source form reproduces that padding or the two-slot dispatch in one body.
//
// C++ equivalent:
//   bool GameSyncSaveDataSyncRequestSequence::OnPgl5xxResult(void* pArg1, void* pValue)   // slot 0x1c
//   {
//       if (bUnk3c == 0)
//       {
//           NijiNetworkError error;                                          // func_003f0cbc
//           error.SetResultPGL5xx(pValue);                                    // func_003f04f4
//           NijiNetworkErrorManager::GetInstance()->SetNetworkError(error);  // func_003f1398
//           if (m_unk20 != NULL)
//               m_unk20->vfunc_1(pValue);                                    // slot 0x04
//       }
//       else if (m_unk20 != NULL)
//       {
//           m_unk20->vfunc_2(pValue, NULL);                                  // slot 0x08
//       }
//       bUnk10 = true;
//       return true;
//   }

extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence14OnPgl5xxResultEjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f04f4 // SetResultPGL5xx
    IMPORT func_003f0cbc // NijiNetworkError
    IMPORT func_003f1398 // SetNetworkError
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #60]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    beq |L0047d018|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047d068|
    ldr r1, [r0]
    mov r2, #0
    ldr r3, [r1, #8]
    mov r1, r5
    blx r3
    b |L0047d068|
|L0047d018|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f04f4
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047d060|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L0047d060|
    mov r0, sp
    mov r0, r0
|L0047d068|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
