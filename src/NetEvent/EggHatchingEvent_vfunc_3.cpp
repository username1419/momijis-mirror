// NetEvent::EggHatching::EggHatchingEvent::vfunc_3 @ 0x00433a1c (retail span
// 0x00433a1c..0x00433af4, 216 bytes: code plus the zero literal).
// Start of the hatching sequence: allocates the 16-byte helpers at +0xb4 and +0xb8 on
// heap 11 from the data at +0xac, takes 0x0043f090's mode answer (7 when the +0xb0
// byte is set, 6 otherwise) into +0xd4, builds the +0xbc object, clears the state word
// at +0x8 and tail calls 0x004792a4 with a zeroed float triple on the +0x18 subobject.
//
// Image symbol: _ZN8NetEvent11EggHatching16EggHatchingEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: each allocation funnels through its own null-test block after a call
// armcc inlines as `new (heap)`, and the epilogue reloads three float registers from
// the single pool word before the tail call.
//
// C++ shape: allocate and construct the two helpers, record the mode, then start the
// +0x18 animation from zero.

extern "C"
{
__asm void _ZN8NetEvent11EggHatching16EggHatchingEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00320194
    IMPORT func_0032580c
    IMPORT func_0043f090
    IMPORT func_003bbb6c
    IMPORT func_00403db0
    IMPORT func_004792a4
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    mov r1, r0
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_00433a50
    ldr r2, [r4, #172]
    mov r1, r5
    bl func_00320194
L_00433a50
    str r0, [r4, #180]
    ldr r0, [r4, #172]
    bl func_0032580c
    ldrb r0, [r4, #176]
    ldr r1, [r4, #172]
    mov r6, #0
    cmp r0, #0
    movne r2, #7
    moveq r2, #6
    str r1, [r4, #192]
    strb r2, [r4, #196]
    mov r3, r6
    mov r0, r5
    str r6, [sp]
    bl func_0043f090
    strb r0, [r4, #212]
    mov r1, r5
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_00433ab4
    ldr r2, [r4, #172]
    mov r1, r5
    bl func_00320194
L_00433ab4
    str r0, [r4, #184]
    mov r0, #65536
    bl func_003bbb6c
    add r0, r4, #180
    nop
    bl func_00403db0
    vldr s0, [pc, #28]
    str r0, [r4, #188]
    add r0, r4, #24
    str r6, [r4, #8]
    pop {r3, r4, r5, r6, r7, lr}
    vmov.f32 s3, s0
    vmov.f32 s2, s0
    vmov.f32 s1, s0
    b func_004792a4
    dcd 0x00000000
}
}
