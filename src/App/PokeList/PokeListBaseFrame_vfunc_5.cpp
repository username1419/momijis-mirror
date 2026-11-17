// App::PokeList::PokeListBaseFrame vtable slot 0x14: tears the frame down (sub view, word set
// loader, allocations) once vfunc_9 reports done.
extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrame7vfunc_5Ev()
{
    IMPORT func_002e9f0c
    IMPORT func_002ee5a8
    IMPORT func_0015fa30
    IMPORT _ZdlPv
    IMPORT func_003d3cfc
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    mov r5, #0
    cmp r0, #0
    beq L_002e9904
    bl func_002e9f0c
    cmp r0, #0
    beq L_002e99c0
    ldr r0, [r4, #76]
    bl func_002ee5a8
    ldr r0, [r4, #76]
    cmp r0, #0
    beq L_002e9904
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #76]
L_002e9904
    ldr r0, [r4]
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_002e99c0
    ldr r0, [r4, #88]
    cmp r0, #0
    beq L_002e993c
    bl func_0015fa30
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #88]
L_002e993c
    ldr r0, [r4, #84]
    cmp r0, #0
    beq L_002e995c
    bl func_003d3cfc
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #84]
L_002e995c
    ldr r0, [r4, #80]
    cmp r0, #0
    beq L_002e9978
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #80]
L_002e9978
    ldr r0, [r4, #96]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #92]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #68]
    cmp r0, #0
    beq L_002e99a0
    bl _ZdlPv
    str r5, [r4, #68]
L_002e99a0
    ldr r0, [r4, #64]
    cmp r0, #0
    beq L_002e99bc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #64]
L_002e99bc
    mov r0, #2
L_002e99c0
    pop {r4, r5, r6, pc}
}
}
