// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::vfunc_6 @ 0x0047dd24
// (108-byte retail span, 0x0047dd24..0x0047dd90; code only, no pool word).
// Vtable slot +0x18, OnPgl5xxResult: a PGL server error was returned for the save
// data request. Unless the flag at +0x3c says the failure has already been
// reported, it builds the error record from the caller's result argument, hands it
// to NetLib::Error::NijiNetworkErrorManager, then notifies the response listener at
// +0x20 through its slot +0x4. Either way it marks the request cancelled (+0x10).
//
// Image symbol: _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence14OnPgl5xxResultEjj
//
// Embedded asm: the pin spells the slot with no parameters (`...7vfunc_6Ev`) while
// the body consumes the third argument in r2 (the PGL result word, moved to r5 and
// passed on to the error-record builder). Declaring the parameter C++ needs would
// rename the symbol and break the scatter pin.
//
// C++ shape: if (!bUnk3c) reportError(result); if (pCallback) pCallback->vfunc_1();
// bCancelRequested = true.

#include <NetAppLib/GameSync/GameSyncCreateSaveDataRequestSequence.h>

extern "C"
{
__asm void _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence14OnPgl5xxResultEjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f04f4
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #60]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    bne |L0047dd68|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f04f4
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    mov r0, sp
    mov r0, r0
|L0047dd68|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047dd80|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L0047dd80|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
