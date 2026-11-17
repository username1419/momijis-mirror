// Savedata::ZukanData slot +0x10: clear the 0xf78-byte payload, then re-seed
// the dex header (version/save counters at +0x4, flags at +0x8, the four
// 0x3a7a6678 stamps at +0x8ec) and clear the 0x37c-byte tail.
//
// Retail span 0x0045ce34 (104 bytes).
//
// Lane: asm. The reset writes a field layout (u32 stamp at +0x4, flags at +0x8,
// four 0x3a7a6678 words at +0x8ec) that ZukanData.h does not declare: the payload
// is one `u8 m_payload04[0xf78]` array, and repartitioning it is not possible here
// because the other ZukanData slots are ported separately. A typed view through a
// base pointer does reach the same 104 bytes, but armcc then keeps the base in r4
// where retail keeps `this` and offsets by +4, and it schedules the 0x3a7a6678
// literal and the tail's 0x44 length one slot off retail's.
extern "C"
{
__asm void _ZN8Savedata9ZukanData7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #0xc]
    mov r0, r4
    blx r1
    mov r1, r0
    add r0, r4, #4
    bl __aeabi_memclr4
    ldr r0, [pc, #52]
    mov r1, #0x44
    str r0, [r4, #4]
    ldr r0, [r4, #8]
    orr r0, r0, #6
    str r0, [r4, #8]
    ldr r0, [pc, #32]
    str r0, [r4, #0x8ec]
    str r0, [r4, #0x8f0]
    str r0, [r4, #0x8f4]
    str r0, [r4, #0x8f8]
    add r0, r4, #0xc00
    pop {r4, lr}
    add r0, r0, #0x37c
    b __aeabi_memclr4
    DCD 0x2f120f17
    DCD 0x3a7a6678
}
}
