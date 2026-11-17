// NetAppLib::JoinFesta::JoinFestaPersonalDataManager::~JoinFestaPersonalDataManager @ 0x0048ff88
// (216-byte retail span, 0x0048ff88..0x00490060; the last three words are the pool
// and the trailing `bx lr` at 0x0049005c is not a function of its own in Ghidra).
// Complete-object destructor. It republishes the manager vptr, runs its two release
// helpers, destroys the three embedded JoinFestaPersonalData records at +0x740, +0x4f8
// and +0x2b0, frees the block pair the manager owns, vector-destructs the 20-element
// array at +0x25c, destroys the record at +0x8, and finally asserts that the
// registered-slot word at 0x006a39b8 is still set before clearing it.
//
// Image symbol: _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x0064e610, the array teardown calls
// __aeabi_vec_dtor directly with its element-destructor word (0x005a3980) and count, and
// the records are reached through the `add`/`sub` pointer chains; C++ would reference the
// class vtable symbol, which has no scatter region.
//
// C++ shape: vptr = &JoinFestaPersonalDataManager_vtbl; ReleaseFields(); ReleaseRecords();
// ~JoinFestaPersonalData x3; delete[] pBlock; delete pBlock2; delete[] aRecords[20];
// ~JoinFestaPersonalData; GFLassert(slot); slot = NULL.

#include <NetAppLib/JoinFesta/JoinFestaPersonalDataManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    IMPORT _ZdlPv
    IMPORT __aeabi_vec_dtor
    IMPORT _ZdaPv
    IMPORT func_0048e0ec
    IMPORT func_0048f6b0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #184]
    str r0, [r4]
    mov r0, r4
    bl func_0048e0ec
    mov r0, r4
    bl func_0048f6b0
    add r0, r4, #1856
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    sub r0, r0, #584
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    sub r0, r0, #584
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    sub r4, r0, #28
    ldr r0, [r0, #-24]
    mov r5, #0
    cmp r0, #0
    beq |L0048ffdc|
    bl _ZdaPv
    str r5, [r4, #4]
|L0048ffdc|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0048fff0|
    bl _ZdlPv
    str r5, [r4]
|L0048fff0|
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #660
    ldr r1, [pc, #76]
    mov r3, #2
    mov r2, #20
    add r0, r4, #592
    blx __aeabi_vec_dtor
    add r0, r4, #8
    nop
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    ldr r6, [pc, #48]
    sub r4, r0, #8
    ldr r0, [r6]
    cmp r0, #0
    bne |L00490044|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L00490044|
    mov r0, r4
    str r5, [r6]
    pop {r4, r5, r6, pc}
    DCD 0x0064e610
    DCD 0x005a3980
    DCD 0x006a39b8
    bx lr
}
}
