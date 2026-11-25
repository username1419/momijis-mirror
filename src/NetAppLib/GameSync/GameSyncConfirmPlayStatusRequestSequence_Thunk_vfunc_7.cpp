// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::vfunc_7 @
// 0x004cd6b0 (156-byte retail span, 0x004cd6b0..0x004cd74c; adjustor thunk at
// +0x18, interface vtable 0x0064e394 slot 0x30).
// Post-completion handler for a PGL result: when the done byte at primary offset
// +0x2c is clear it builds a NetLib::Error::NijiNetworkError (0x003f0cbc), sets
// the result (0x003f0390), forwards it to the NijiNetworkErrorManager singleton
// (0x003f1398) and notifies the callback at +0x20; either way it then sets the
// done byte at +0x10.
//
// Image symbol: _ZThn24_N9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence20OnPglResult_ListenerEjj
//
// Lane: asm. The pin is a `_ZThn24_` adjustor thunk spelling but the span carries
// the whole handler: retail rewinds `this` with `sub r4, r0, #24` and then runs
// the body inline, reading its result from r2 although the pin spells the slot
// `Ev`, so no definition satisfies both the pinned symbol and the argument use.
// armcc's adjustor thunk is a fixed this-adjust plus a branch into a member body,
// and the `nop` pads and the `mov r0, r0` pad before the epilogue have no source
// form.

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZThn24_N9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence20OnPglResult_ListenerEjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f0390
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #20]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    beq |L004cd6ec|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd73c|
    ldr r1, [r0]
    ldr r3, [r1, #8]
    mov r1, r2
    blx r3
    b |L004cd73c|
|L004cd6ec|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f0390
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd734|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L004cd734|
    mov r0, sp
    mov r0, r0
|L004cd73c|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
