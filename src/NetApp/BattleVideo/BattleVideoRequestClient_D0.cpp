// NetApp::BattleVideo::BattleVideoRequestClient::~BattleVideoRequestClient
// @ 0x003dab44 (retail span 0x003dab44..0x003dabc4, 128 bytes, plus the 8-byte
// literal pool the two `=` operands need).
//
// Deleting destructor (vtable slot 0x04): stores the vptr, hands the listener
// pair at +0x08/+0x0c to func_004073e4 and drops the client of the
// ServerClientRequestManager singleton, then destroys the four 36-byte elements
// at +0x9c of the heap block at +0x14 through __aeabi_vec_dtor and frees the
// block and the object.
//
// Image symbol: _ZN6NetApp11BattleVideo24BattleVideoRequestClientD0Ev
//
// Lane: asm. The vptr is the fixed literal 0x0064b06c, the element destructor and
// the 4 x 36-byte stride are passed to __aeabi_vec_dtor in registers, and this is
// the deleting half of a destructor pair.
//
// C++ equivalent:
//   NetApp::BattleVideo::BattleVideoRequestClient::~BattleVideoRequestClient()
//   {
//       func_004073e4(pObj08, pObj0c);                  // +0x08/+0x0c
//       if (ServerClientRequestManager::GetInstance() != NULL)
//           ServerClientRequestManager::GetInstance()->vfunc_?();
//       if (pArray14 != NULL)                           // +0x14
//       {
//           __aeabi_vec_dtor(pArray14 + 0x9c, elementDtor, 36, 4);
//           operator delete(pArray14);
//           pArray14 = NULL;
//       }
//       operator delete(this);
//   }

#include <NetApp/BattleVideo/BattleVideoRequestClient.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo24BattleVideoRequestClientD0Ev()
{
    IMPORT func_004073e4
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    IMPORT func_00407ae8
    IMPORT __aeabi_vec_dtor
    IMPORT func_00301810
    ldr r1, =0x0064b06c
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r2, [r0, #8]!
    ldr r1, [r0, #4]
    mov r0, r2
    bl func_004073e4
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    cmp r0, #0
    beq |L_003dab78|
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    bl func_00407ae8
|L_003dab78|
    ldr r0, [r4, #20]
    cmp r0, #0
    beq |L_003dabb0|
    mov r5, r0
    ldr r1, =0x003f8a74
    mov r3, #4
    mov r2, #36
    add r0, r0, #156
    blx __aeabi_vec_dtor
    mov r0, r5
    nop
    bl func_00301810
    mov r0, #0
    str r0, [r4, #20]
|L_003dabb0|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_00301810
}
}
