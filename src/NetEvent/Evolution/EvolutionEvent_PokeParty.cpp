// NetEvent::Evolution::EvolutionEvent::vfunc_3 @ 0x0043d664 (retail span
// 0x0043d664..0x0043d744, 224 bytes), vtable slot 0xc.
// Builds the evolution request: allocates the pml::PokeParty at +0x190 from heap 11 with
// the Pokemon at +0xac as first member, copies the request record from +0xb0..+0xc4 to
// +0xcc..+0xe0, pushes the evolution BGM when one is playing, starts BGM 0x10000 and
// restarts the field helper at +0xcc.
//
// Image symbol: _ZN8NetEvent9Evolution14EvolutionEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly, register allocation. Four floats move through s1-s3 with a `vldmia` /
// `vstmia` pair and the 0.0 argument is reloaded from a pool word inside the span
// (`vldr s0,[pc,#28]`, DCD 0x00000000); armcc's VFP allocator picks different
// s-registers for the copy and places the constant in .constdata, so the span disagrees.
//
// C++ shape: vfunc_3()
//            {
//                m_pParty190 = new (heap11) pml::PokeParty(30, &m_pokemonAC);
//                m_requestCC = m_requestB0;
//                if (IsBgmPlaying(m_pBgm1a0)) PushBgm();
//                StartBgm(0x10000);
//                *(UNK_TYPE*)((u8*)this + 0x174) = RestartField(&m_requestCC, 0.0f);
//                *(u32*)((u8*)this + 8) = 0;
//            }

extern "C"
{
__asm void _ZN8NetEvent9Evolution14EvolutionEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_003273f4
    IMPORT _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003b8b28
    IMPORT func_003b8e7c
    IMPORT func_003b9ce4
    IMPORT func_003be15c
    IMPORT func_00402f10
    IMPORT func_004792a4
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    mov r1, r0
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    str r0, [r4, #400]
    ldr r1, [r4, #172]
    bl func_003273f4
    add r2, r4, #188
    ldrb r1, [r4, #184]
    ldrh r0, [r4, #176]
    vldr s4, [r4, #172]
    vldr s0, [r4, #180]
    mov r5, #1
    vldmia r2, {s1-s3}
    mov r6, #0
    strb r1, [r4, #206]
    strb r5, [r4, #204]
    vstr s4, [r4, #208]
    strb r6, [r4, #205]
    add r1, r4, #216
    strh r0, [r4, #212]
    vstmia r1, {s0-s3}
    bl func_003b9ce4
    cmp r0, #0
    beq |L0043d6fc|
    bl func_003be15c
    cmp r0, #0
    bne |L0043d6fc|
    mov r0, #10
    bl func_003b8b28
    strb r5, [r4, #420]
|L0043d6fc|
    mov r1, #0
    mov r0, #65536
    bl func_003b8e7c
    ldr r0, [r4, #200]
    cmp r0, #0
    strbne r5, [r0]
    add r0, r4, #204
    bl func_00402f10
    vldr s0, [pc, #28]
    str r0, [r4, #372]
    add r0, r4, #24
    vmov.f32 s3, s0
    vmov.f32 s2, s0
    vmov.f32 s1, s0
    str r6, [r4, #8]
    pop {r4, r5, r6, lr}
    b func_004792a4
    DCD 0x00000000
}
}
