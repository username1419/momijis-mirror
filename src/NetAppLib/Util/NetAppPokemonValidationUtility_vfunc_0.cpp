// NetAppLib::Util::NetAppPokemonValidationUtility slot +0x0: copy the per-slot
// validation results into +0xc.. and the payload into +0x19.
//
// Retail span 0x00479670 (128 bytes).
extern "C"
{
__asm void _ZN9NetAppLib4Util30NetAppPokemonValidationUtility9SetResultEPjjPvj()
{
    IMPORT __aeabi_memcpy
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [sp, #16]
    cmp r2, #0
    mov r0, #0
    bls |L4796d0|
|L479688|
    ldr r12, [r1, r0, lsl #2]
    cmp r12, #0
    addeq r6, r4, r0
    beq |L4796b0|
    cmp r12, #1
    addeq r6, r4, r0
    beq |L4796b0|
    cmp r12, #2
    beq |L4796b8|
    b |L4796c4|
|L4796b0|
    strb r12, [r6, #12]
    b |L4796c4|
|L4796b8|
    add r6, r4, r0
    mov r12, #1
    strb r12, [r6, #12]
|L4796c4|
    add r0, r0, #1
    cmp r0, r2
    bcc |L479688|
|L4796d0|
    mov r2, r5
    mov r1, r3
    add r0, r4, #25
    bl __aeabi_memcpy
    mov r0, #2
    str r5, [r4, #0x11c]
    strb r0, [r4, #24]
    pop {r4, r5, r6, pc}
}
}
