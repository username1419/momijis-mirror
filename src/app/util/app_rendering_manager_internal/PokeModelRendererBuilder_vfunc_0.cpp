// slot 0: build and register the Pokémon model renderer.
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal24PokeModelRendererBuilder7vfunc_0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #88]
    str r0, [r4]
    ldrb r0, [r4, #12]
    cmp r0, #0
    cmpne r0, #2
    beq L_00316368
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00316368
    ldr r0, [r4, #8]
    mov r5, #0
    cmp r0, #0
    beq L_00316380
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_00316380
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00316394
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #4]
L_00316394
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x006470dc
}
}
