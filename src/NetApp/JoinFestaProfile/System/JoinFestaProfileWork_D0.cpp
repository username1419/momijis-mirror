// NetApp::JoinFestaProfile::System::JoinFestaProfileWork::~JoinFestaProfileWork
// @ 0x003de7dc (116-byte retail span, 0x003de7dc..0x003de850; vtable slot 0x04,
// deleting variant).
// Deleting destructor of the Join Festa profile work object: it stores the vptr,
// destroys the three gfl2::str::StrBuf members, frees the two heap blocks below
// them (_ZdaPv then _ZdlPv), zeroes the words that held them and chains
// NetAppLib::System::ApplicationWorkBase's destructor 0x0047ab28 before delete.
//
// Image symbol: _ZN6NetApp16JoinFestaProfile6System20JoinFestaProfileWorkD0Ev
//
// C++ equivalent: `~JoinFestaProfileWork()` then `operator delete(this)`.
//
// Lane: asm. vptr literal 0x0064b31c (vtable 0x0064b314 + 8) where C++ emits
// _ZTVN6NetApp16JoinFestaProfile6System20JoinFestaProfileWorkE; the header
// declares this destructor as the class's only virtual, so a definition is the
// key function and would place _ZTV and the complete-object sibling 0x003de850
// here. The teardown also re-bases each StrBuf callee's r0 return with
// `sub r0, r0, #16` instead of recomputing `this`.

#include <NetApp/JoinFestaProfile/System/JoinFestaProfileWork.h>

extern "C"
{
__asm void _ZN6NetApp16JoinFestaProfile6System20JoinFestaProfileWorkD0Ev()
{
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    IMPORT func_0047ab28
    ldr r1, [pc, #104]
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
    beq L_003de818
    bl _ZdaPv
    str r5, [r4, #4]
L_003de818
    ldr r0, [r4]
    cmp r0, #0
    beq L_003de82c
    bl _ZdlPv
    str r5, [r4]
L_003de82c
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #60
    str r5, [r4, #16]
    bl func_0047ab28
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
    DCD 0x0064b31c
}
}
