// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::~GameSyncConfirmPlayStatusRequestSequence
// @ 0x0047e854 (retail span 0x0047e854..0x0047e8b4, 96 bytes).
//
// Deleting destructor at primary slot +0x04: installs the class's own vptr and
// the +0x18 interface vptr, releases the PGL connector at +0x24 through its
// two-step teardown plus virtual slot +0x10, clears the pointer, then hands the
// storage to operator delete.
//
// Image symbol: _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequenceD0Ev
//
// Lane: asm. Deleting destructor: retail stores two fixed vptr literals (the
// 0x0064e36c group and 0x0064e36c+44) and ends in `b _ZdlPv`. One C++ destructor
// definition emits the D1 body and a `_ZTV...` reference instead, and retail
// keeps that table as raw data.
//
// C++ equivalent:
//   ~GameSyncConfirmPlayStatusRequestSequence()
//   {
//       ReleaseConnector(pPglConnector);   // 0x003eae5c / 0x003eaefc, then slot +0x10
//       pPglConnector = NULL;
//   }   // + compiler-appended operator delete
#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequenceD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003eae5c
    IMPORT func_003eaefc
    ldr r1, [pc, #84]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    add r2, r1, #44
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq |L0047e8a4|
    bl func_003eae5c
    ldr r0, [r4, #36]
    bl func_003eaefc
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047e8a4|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #36]
|L0047e8a4|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064e36c
}
}
