// NetLib::Validation::PokemonValidation vtable slot 0x14: per-frame poll.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void PokemonValidation::vfunc_5()
//   {
//       for (;;) {
//           gflnet2::nex::NexManager::Dispatch(sInstance, 0x1e, false);
//           if (this->pRequest != NULL)              // +0x15fc
//               FUN_003eb708(...);                   // poll the request
//           ...
//       }
//   }
//
// Retail span 0x003e2a4c..0x003e2c24 (472 bytes, pool words dumped as DCD).

#include <NetLib/Validation/PokemonValidation.h>

extern "C"
{
__asm void _ZN6NetLib10Validation17PokemonValidation7vfunc_5Ev()
{
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_003e24ec
    IMPORT func_003e2d38
    IMPORT func_003eb708
    IMPORT func_0040ae9c
    push {r4, r5, r6, lr}
    add r4, r0, #5120
    mov r5, r0
    add r4, r4, #508
L_003e2a5c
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
    beq L_003e2ab0
    ldrsb r0, [r0, #5]
    cmp r0, #0
    nop
    beq L_003e2ab0
    ldr r0, [pc, #32]
    mov r1, #0
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    nop
    nop
    b L_003e2a5c
L_003e2ab0
    mov r0, r5
    bl func_003e2d38
    mov r0, #1
    pop {r4, r5, r6, pc}
    DCD 0x000f4240
}
}
