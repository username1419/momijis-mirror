// C++: void vfunc_0(void *src, int slot)
// Copies the 0x10c-byte CoreParam into +0x2074 when slot == 0 and notifies
// the listener at +0x8 with the mons no, form and the serialized core.
//
// Retail span 0x0047ff38 (148 bytes).

#include <NetAppLib/P2PTrade/P2PTradeRequestClient.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient13OnRecvMessageEPvj()
{
    IMPORT _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    IMPORT __aeabi_memcpy
    IMPORT func_003e2208
    push {r4, lr}
    cmp r2, #0
    mov r4, r0
    beq |L0047ff80|
    cmp r2, #1
    bne |L0047ffc8|
    add r0, r4, #8576
    bl _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    add r0, r4, #8576
    bl func_003e2208
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L0047ffc8|
    ldr r1, [r0]
    ldr r2, [r1, #12]
    add r1, r4, #8576
    pop {r4, lr}
    bx r2
|L0047ff80|
    add r0, r4, #8192
    mov r2, #268
    add r0, r0, #116
    bl __aeabi_memcpy
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L0047ffc8|
    add r1, r4, #8192
    ldr r3, [r0]
    add r1, r1, #116
    ldm r1, {r1, r2}
    ldr ip, [r3, #8]
    add r3, r4, #8192
    pop {r4, lr}
    uxth r2, r2
    add r3, r3, #124
    sxtb r1, r1
    bx ip
|L0047ffc8|
    pop {r4, pc}
}
}
