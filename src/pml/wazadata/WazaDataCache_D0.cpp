// pml::wazadata::WazaDataCache deleting destructor: same teardown as the complete-object
// destructor, then operator delete.
//
// Retail span 0x00326554..0x003265b8 (100 bytes, last word is the vptr).
#include <pml/wazadata/WazaDataCache.h>

extern "C"
{
__asm void _ZN3pml8wazadata13WazaDataCacheD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #88]
    push {r4, r5, r6, lr}
    mov r5, r0
    str r1, [r0]
    ldrb r0, [r0, #8]
    mov r4, #0
    cmp r0, #0
    bls L_003265a0
L_00326574
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_00326590
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00326590
    ldrb r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_00326574
L_003265a0
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00647394
}
}
