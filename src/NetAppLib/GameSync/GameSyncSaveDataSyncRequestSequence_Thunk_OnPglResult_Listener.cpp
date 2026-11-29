// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::OnPglResult_Listener @ 0x004cd374
// (retail span 0x004cd374..0x004cd410, 156 bytes).
//
// Response handler of the +0x18 sub-object (slot 0x30): when the byte at
// primary+0x3c is set it hands the result in r2 to the client's vtable slot 2,
// otherwise it raises a NijiNetworkError carrying r2 through func_003f0390 into
// the NijiNetworkErrorManager singleton and then forwards r2 through the client's
// slot 1. Either way it stores 1 in the byte at primary+0x10 on the way out.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence20OnPglResult_ListenerEv
//
// Lane: asm. The pin is a `_ZThn24_` non-virtual thunk (the `sub r4, r0, #24`
// adjustment), the error path builds a 12-byte NijiNetworkError local with two
// untyped callees, and the frame teardown keeps a `mov r0, r0` barrier; the class
// has no header, the +0x18 sub-object being a plain pointer everywhere.
//
// C++ equivalent:
//   void NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::OnPglResult_Listener(void* pResponse, u32 result)
//   {
//       if (bUnk3c != 0)                                 // primary +0x3c
//       {
//           if (pClient20 != NULL)                       // primary +0x20
//               pClient20->vfunc_2(result);              // client slot 0x08
//       }
//       else
//       {
//           NetLib::Error::NijiNetworkError error;        // 12 bytes on the stack
//           func_003f0390(&error, result);
//           NetLib::Error::NijiNetworkErrorManager::GetInstance()->vfunc_?(error);
//           if (pClient20 != NULL)
//               pClient20->vfunc_1(result);              // client slot 0x04
//       }
//       bUnk10 = 1;                                       // primary +0x10
//   }

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence20OnPglResult_ListenerEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f0390
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #36]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    beq |L004cd3b0|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd400|
    ldr r1, [r0]
    ldr r3, [r1, #8]
    mov r1, r2
    blx r3
    b |L004cd400|
|L004cd3b0|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f0390
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd3f8|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L004cd3f8|
    mov r0, sp
    mov r0, r0
|L004cd400|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
