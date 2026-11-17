// NetAppLib::JoinFesta::JoinFestaInformationMessage::~JoinFestaInformationMessage @ 0x0048df54
// (retail span 0x0048df54..0x0048e01c, 200 bytes).
// Destroys the message holder: it deletes the message array at +0x8, destroys and
// frees the message descriptor at +0x4 (including that descriptor's own
// JoinFestaPersonalData base) and clears the five words from +0x4 to +0x14.
//
// Image symbol: _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageD1Ev
//
// Lane: asm. A non-deleting destructor: a C++ `~JoinFestaInformationMessage()`
// emits D0/D1/D2 in one go and spells the vptr store as
// `_ZTVJoinFestaInformationMessage` where retail stores the fixed literal
// 0x0064e600 from this span's pool, and the nested descriptor teardown repeats
// that shape with 0x0064e53c (notes/asm_to_cpp.md, "Vtable-carrying constructors
// in C++").
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageD1Ev()
{
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    IMPORT _ZdlPv
    IMPORT func_00301ab4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #172]
    mov r6, #0
    str r0, [r4]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L0048df80|
    ldr r1, [pc, #152]
    blx func_00301ab4
    str r6, [r4, #8]
|L0048df80|
    ldr r0, [r4, #4]
    ldr r5, [pc, #140]
    cmp r0, #0
    beq |L0048dfac|
    str r5, [r0, #8]!
    add r0, r0, #8
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    sub r0, r0, #16
    nop
    bl _ZdlPv
    str r6, [r4, #4]
|L0048dfac|
    str r6, [r4, #12]
    str r6, [r4, #16]
    str r6, [r4, #20]
    add r4, r4, #4
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L0048dffc|
    ldr r1, [pc, #68]
    blx func_00301ab4
    str r6, [r4, #4]
    ldr r0, [r4]
    cmp r0, #0
    beq |L0048dffc|
    str r5, [r0, #8]!
    add r0, r0, #8
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    sub r0, r0, #16
    nop
    bl _ZdlPv
    str r6, [r4]
|L0048dffc|
    str r6, [r4, #8]
    str r6, [r4, #12]
    sub r0, r4, #4
    str r6, [r4, #16]
    pop {r4, r5, r6, pc}
    DCD 0x0064e600
    DCD 0x00364654
    DCD 0x0064e53c
}
}
