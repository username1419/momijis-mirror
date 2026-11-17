// NetAppLib::JoinFesta::JoinFestaPersonalDataManager::~JoinFestaPersonalDataManager
// (deleting) @ 0x0048feb0 (216-byte retail span, 0x0048feb0..0x0048ff88).
//
// Deleting destructor, vtable slot +0x04: stores the class vptr, runs the two base
// teardown calls at 0x0048e0ec and 0x0048f6b0, then destroys the three embedded
// JoinFestaPersonalData records at +0x740, +0x4f8 and +0x2b0 (each call finds the
// next one by subtracting 584 from the previous return value), frees the +0x298
// array and the +0x294 object, clears +0x294..+0x2a4 and the 0x14-byte block at
// +0x250 through the array-destructor helper, destroys the record at +0x08 and
// drops the singleton slot at 0x006a39b8.
//
// Image symbol: _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerD0Ev
//
// Lane: asm. The vptr is a fixed literal (0x0064e610), the D0/D1 pair shares one
// pin, each sub-object address is derived from the previous destructor's return
// value, and the +0x250 block is destroyed by `blx __aeabi_vec_dtor` with the
// table at 0x005a3980; none of those shapes survives in C++.
#include <NetAppLib/JoinFesta/JoinFestaPersonalDataManager.h>

// C++ equivalent:
//   void JoinFestaPersonalDataManager::~JoinFestaPersonalDataManager()
//   {
//       m_vptr = 0x0064e610;                             // +0x00
//       func_0048e0ec(this);                             // base teardown
//       func_0048f6b0(this);
//       ((JoinFestaPersonalData*)((u8*)this + 0x740))->~JoinFestaPersonalData();
//       ((JoinFestaPersonalData*)((u8*)this + 0x4f8))->~JoinFestaPersonalData();
//       ((JoinFestaPersonalData*)((u8*)this + 0x2b0))->~JoinFestaPersonalData();
//       if (*(void**)((u8*)this + 0x298) != NULL)
//       {
//           delete[] *(void**)((u8*)this + 0x298);
//       }
//       if (*(void**)((u8*)this + 0x294) != NULL)
//       {
//           delete *(void**)((u8*)this + 0x294);
//       }
//       *(u32*)((u8*)this + 0x29c) = 0;
//       *(u32*)((u8*)this + 0x2a0) = 0;
//       *(u32*)((u8*)this + 0x2a4) = 0;
//       // 0x250: two 0x14-byte elements, destructor table 0x005a3980
//       ((JoinFestaPersonalData*)((u8*)this + 0x08))->~JoinFestaPersonalData();
//       if (var_006a39b8 != NULL)
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       var_006a39b8 = NULL;
//   }
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerD0Ev()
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
    ldr r0, [pc, #188]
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
    beq |L0048ff04|
    bl _ZdaPv
    str r5, [r4, #4]
|L0048ff04|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0048ff18|
    bl _ZdlPv
    str r5, [r4]
|L0048ff18|
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #660
    ldr r1, [pc, #80]
    mov r3, #2
    mov r2, #20
    add r0, r4, #592
    blx __aeabi_vec_dtor
    add r0, r4, #8
    nop
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    ldr r6, [pc, #52]
    sub r4, r0, #8
    ldr r0, [r6]
    cmp r0, #0
    bne |L0048ff6c|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0048ff6c|
    mov r0, r4
    str r5, [r6]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064e610
    DCD 0x005a3980
    DCD 0x006a39b8
}
}
