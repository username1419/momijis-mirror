// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::OnCreateFinished_Listener @ 0x004cd684
// (retail span 0x004cd684..0x004cd6b0, 44 bytes).
//
// Non-virtual thunk for the +0x18 sub-object (its vtable slot 0x00): adjusts to
// the primary object, releases the client at +0x20 through its vtable slot 0 and
// sets the byte at +0x10 to 1.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence25OnCreateFinished_ListenerEv
//
// Lane: asm. The pin is a non-virtual thunk (`_ZThn24_`) whose body opens with the
// `sub r4, r0, #24` adjustment; C++ emits that thunk only for a base the class
// body declares, and this class has no header at all - every use of the +0x18
// sub-object reaches it as a plain pointer.
//
// C++ equivalent:
//   void NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::OnCreateFinished_Listener()
//   {
//       if (pClient20 != NULL)          // +0x20
//           pClient20->OnCreateFinished_Listener();       // client slot 0x00
//       bUnk10 = 1;                     // +0x10
//   }

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence25OnCreateFinished_ListenerEv()
{
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #8]
    cmp r0, #0
    beq |L004cd6a4|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
|L004cd6a4|
    mov r0, #1
    strb r0, [r4, #16]
    pop {r4, pc}
}
}
