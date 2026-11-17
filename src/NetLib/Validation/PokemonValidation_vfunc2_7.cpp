// NetLib::Validation::PokemonValidation second vtable slot 0x1c (entered through
// the ExtSavedata::RegulationExtSaveData sub-object at +0x4).
//
// The same per-frame NexManager::Dispatch poll loop as vfunc_5, reading the
// request pointer at +0x15f8 of the complete object instead of +0x15fc.
//
// Retail span 0x004cef08..0x004cef80 (120 bytes, 1 pool word at 0x004cef7c).

#include <NetLib/Validation/PokemonValidation.h>

extern "C"
{
__asm void _ZN6NetLib10Validation17PokemonValidation8vfunc2_7Ev()
{
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_003e2d38
    IMPORT func_003eb708
    IMPORT func_0040ae9c
    push {r4, r5, r6, lr}
    add r4, r0, #5120
    sub r5, r0, #4
    add r4, r4, #504
L_004cef18
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    mov r2, #0
    mov r1, #30
    bl func_0040ae9c
    ldr r0, [r4]
    cmp r0, #0
    blne func_003eb708
    ldr r0, [r4]
    cmp r0, #0
    beq L_004cef6c
    ldrsb r0, [r0, #5]
    cmp r0, #0
    nop
    beq L_004cef6c
    ldr r0, [pc, #32]
    mov r1, #0
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    nop
    nop
    b L_004cef18
L_004cef6c
    mov r0, r5
    bl func_003e2d38
    mov r0, #1
    pop {r4, r5, r6, pc}
    DCD 0x000f4240
}
}
