// NetAppLib::Util::NetAppPokemonValidationUtility::SetResult5xx @ 0x00479604
// (108-byte retail span, 0x00479604..0x00479670).
//
// Table slot +0x4: reports a failed validation to the Niji network error
// manager. The argument in r1 is copied into a 12-byte stack record, handed to
// NijiNetworkErrorManager::GetInstance with func_003f1398, then the object at
// +0x124 gets its first virtual call, and both the word at +0x0c (through
// func_004d1c9c) and the byte at +0x18 are written as 2.
//
// Image symbol: _ZN9NetAppLib4Util30NetAppPokemonValidationUtility12SetResult5xxEj
//
// Lane: asm. The pin spells the slot `...7SetResult5xxEv`, but retail consumes r1 as
// the argument it copies at 0x00479610, so a C++ definition would have to
// declare the parameter and mangle differently (repin-needed,
// notes/asm_to_cpp.md). The body also keeps a `mov r0,r0` interworking barrier
// before the epilogue.
//
// C++ equivalent:
//   void NetAppPokemonValidationUtility::SetResult5xx(void* pResult)
//   {
//       ErrorRecord record;                         // 12 bytes on the stack
//       func_003f0cbc(&record);
//       func_003f0aa0(&record, pResult);
//       func_003f1398(NijiNetworkErrorManager::GetInstance(), &record);
//       if (m_unk124 != NULL)                       // +0x124
//       {
//           m_unk124->vfunc_0();                    // first vtable slot
//       }
//       func_004d1c9c(&m_unk0c, 2);                 // +0x0c
//       m_bUnk18 = 2;                               // +0x18
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util30NetAppPokemonValidationUtility12SetResult5xxEj()
{
    IMPORT func_003f0cbc
    IMPORT func_003f0aa0
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    IMPORT func_004d1c9c
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r1
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f0aa0
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398

    ldr r0, [r4, #0x124]
    cmp r0, #0
    beq |L47963c|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
|L47963c|
    mov r1, #2
    add r0, r4, #12
    bl func_004d1c9c
    mov r0, #2
    strb r0, [r4, #24]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
