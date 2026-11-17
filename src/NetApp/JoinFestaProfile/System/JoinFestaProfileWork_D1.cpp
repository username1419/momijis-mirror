// NetApp::JoinFestaProfile::System::JoinFestaProfileWork::~JoinFestaProfileWork
// @ 0x003de850 (retail span 0x003de850..0x003de8bc, 108 bytes, plus the 4-byte
// literal pool at 0x003de8b8).
//
// Complete-object destructor: stores the vptr, destroys the three
// gfl2::str::StrBuf members at +0x74, +0x64 and +0x54, frees the array block at
// +0x40 and the single block at +0x3c, clears the three pointers at
// +0x44..+0x4c, and ends in the tail call, run on `this`, that destroys the
// ApplicationWorkBase the class header names.
//
// Image symbol: _ZN6NetApp16JoinFestaProfile6System20JoinFestaProfileWorkD1Ev
//
// Lane: asm. The body opens with the fixed vptr literal 0x0064b31c, reaches each
// StrBuf by subtracting 16 from the previous callee's argument register instead
// of recomputing the address, and its last step is a tail call, so a C++ body
// would both reference `_ZTV` and schedule the member destructors differently.
//
// C++ equivalent:
//   NetApp::JoinFestaProfile::System::JoinFestaProfileWork::~JoinFestaProfileWork()
//   {
//       strBuf74.~StrBuf();          // +0x74
//       strBuf64.~StrBuf();          // +0x64
//       strBuf54.~StrBuf();          // +0x54
//       delete[] pArray40;           // +0x40, freed with _ZdaPv
//       pArray40 = NULL;
//       delete pBlock3c;             // +0x3c, freed with _ZdlPv
//       pBlock3c = NULL;
//       pUnk44 = pUnk48 = pUnk4c = NULL;
//       workBase.~ApplicationWorkBase();   // func_0047ab28, run on this
//   }

#include <NetApp/JoinFestaProfile/System/JoinFestaProfileWork.h>

extern "C"
{
__asm void _ZN6NetApp16JoinFestaProfile6System20JoinFestaProfileWorkD1Ev()
{
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    IMPORT func_0047ab28
    ldr r1, [pc, #96]
    push {r4, r5, r6, lr}
    str r1, [r0], #116
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #16
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #16
    bl _ZN4gfl23str6StrBufD1Ev
    sub r4, r0, #24
    ldr r0, [r0, #-20]
    mov r5, #0
    cmp r0, #0
    beq L_003de88c
    bl _ZdaPv
    str r5, [r4, #4]
L_003de88c
    ldr r0, [r4]
    cmp r0, #0
    beq L_003de8a0
    bl _ZdlPv
    str r5, [r4]
L_003de8a0
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #60
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    b func_0047ab28
    DCD 0x0064b31c
}
}
