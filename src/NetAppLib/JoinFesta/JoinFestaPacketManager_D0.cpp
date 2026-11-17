// NetAppLib::JoinFesta::JoinFestaPacketManager::~JoinFestaPacketManager
// @ 0x00486da4 (retail span 0x00486da4..0x00486de4, 64 bytes).
//
// Deleting destructor at slot +0x04: asserts that the singleton pointer at
// 0x006a39ac is live, clears it, and hands the storage to operator delete.
//
// Image symbol: _ZN9NetAppLib9JoinFesta22JoinFestaPacketManagerD0Ev
//
// Lane: asm. Deleting destructor of a singleton: the release targets the fixed
// data address 0x006a39ac through a literal pool word and the cascade ends in
// `b _ZdlPv`. One C++ destructor definition emits the D1 body instead, so the
// D0 label cannot be produced at all.
//
// C++ equivalent:
//   ~JoinFestaPacketManager()
//   {
//       if (s_pInstance == NULL) GFLassertStop(NULL, 0, NULL);   // 0x00486dcc
//       s_pInstance = NULL;                                     // 0x006a39ac
//   }   // + compiler-appended operator delete
#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManagerD0Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #44]
    ldr r0, [r5]
    cmp r0, #0
    bne |L00486dcc|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L00486dcc|
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006a39ac
}
}
