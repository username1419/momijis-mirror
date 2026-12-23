// NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent::vfunc_3 @ 0x00438704 (retail
// span 0x00438704..0x004387f8, 244 bytes), vtable slot 0xc.
// Builds the status request: creates the 0x80000-byte heap at +0x20 from the block at
// +0x1c, allocates the party object at +0x24 on it and adds the six members from the
// array at +0x18, copies that array's six summary words into +0x88..+0x9c with the
// +0x34 selector answer at +0xa0, then starts the next phase through 0x0010f0f4.
//
// Image symbol: _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the heap is created with the five-argument
// `_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc` form and the party
// constructor is the `ldrne`/`blne` pair armcc emits for construction after a
// null-tested `new (heap) T`, with the six-member loop reading +4 of each 8-byte entry.
//
// C++ shape: the heap, the party and the six member adds.

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0010f0f4
    IMPORT func_003273f4
    IMPORT _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    IMPORT func_00402b0c
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r6, #0
    str r6, [sp]
    str r6, [sp, #4]
    ldr r0, [r5, #28]
    mov r3, r6
    mov r2, #524288
    mvn r1, #1
    bl _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    mov r1, r0
    str r0, [r5, #32]
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r5, #32]
    blne _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    mov r4, #0
    mov r7, #4
    str r0, [r5, #36]
L_00438760
    ldr r1, [r5, #24]
    add r0, r7, r4, lsl #3
    ldr r1, [r1, r0]
    cmp r1, #0
    ldrne r0, [r5, #36]
    blne func_003273f4
    add r4, r4, #1
    cmp r4, #6
    bcc L_00438760
    mov r0, #3
    strb r0, [r5, #40]
    ldr r0, [r5, #24]
    ldr r1, [r0, #48]
    strb r1, [r5, #134]
    ldr r1, [r0]
    str r1, [r5, #136]
    ldr r1, [r0, #8]
    str r1, [r5, #140]
    ldr r1, [r0, #16]
    str r1, [r5, #144]
    ldr r1, [r0, #24]
    str r1, [r5, #148]
    ldr r1, [r0, #32]
    str r1, [r5, #152]
    ldr r0, [r0, #40]
    str r0, [r5, #156]
    ldr r1, [r5, #36]
    add r0, r5, #44
    str r1, [r0]
    ldr r0, [r5, #24]
    ldrsb r0, [r0, #52]
    bl func_00402b0c
    add r1, r5, #40
    str r0, [r5, #160]
    bl func_0010f0f4
    str r6, [r5, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
}
