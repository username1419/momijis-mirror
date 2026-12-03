// NetLib::Validation::PokemonValidation complete-object destructor (vtable slot 0xc).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   ~PokemonValidation()
//   {
//       this->vptr = &PokemonValidation_vtbl;                  // 0x0064b374
//       this->listener.vptr = this->vptr + 0x20;               // sub-object at +0x4
//       SystemEventManager::RemoveSystemEventListener(&this->listener);
//       Finalize();
//   }
//
// Retail span 0x003e3058..0x003e30b4 (92 bytes, 1 pool word at 0x003e30ac).

#include <NetLib/Validation/PokemonValidation.h>

extern "C"
{
__asm void _ZN6NetLib10Validation17PokemonValidationD1Ev()
{
    IMPORT func_00280734
    IMPORT _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    IMPORT func_003e2d38
    IMPORT func_003f803c
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #68]
    add r1, r0, #32
    strd r0, [r4]
    bl _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    add r1, r4, #4
    bl func_003f803c
    mov r0, r4
    bl func_003e2d38
    ldr r0, [pc, #40]
    add r4, r4, #5120
    add r4, r4, #484
    str r0, [r4]
    ldrb r0, [r4, #16]
    cmp r0, #0
    movne r0, r4
    blne func_00280734
    sub r0, r4, #5120
    sub r0, r0, #484
    pop {r4, pc}
    DCD 0x0064b374
    DCD 0x00644824
}
}
