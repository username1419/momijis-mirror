// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_11,
// +0x18-adjusted copy @ 0x004cd474 (retail span 0x004cd474..0x004cd514, 160 bytes).
// Reads the report flag at subobject+0x24: when it is set, the result goes to the
// listener at primary+0x20 through slot +0x8 with a zero third argument;
// otherwise it builds a NijiNetworkError with SetResultPGL5xx, submits it to the
// network error manager, notifies the listener through slot +0x4 and sets the done
// flag at primary+0x10.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_11Ev
//
// Embedded asm: adjustor thunk; the body is the +0x18-adjusted copy of vfunc_11
// with every member offset shifted by 24 and no primary symbol to call.
//
// C++ shape: the vfunc_11 body written against `this - 0x18`.

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_11Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f04f4
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #36]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    beq |L004cd4b4|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd504|
    ldr r1, [r0]
    mov r2, #0
    ldr r3, [r1, #8]
    mov r1, r5
    blx r3
    b |L004cd504|
|L004cd4b4|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f04f4
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd4fc|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L004cd4fc|
    mov r0, sp
    mov r0, r0
|L004cd504|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
