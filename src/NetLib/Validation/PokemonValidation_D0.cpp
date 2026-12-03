// NetLib::Validation::PokemonValidation::~PokemonValidation @ 0x003e3000
// (retail span 0x003e3000..0x003e3058, 88 bytes, two pool words).
// Deleting destructor at vtable slot +0x10. It stores the class vptr pair,
// unregisters the SystemEventListener, runs the inherited teardown, stores the
// second vptr of the embedded listener object at +0x1424 and releases that
// listener's register when its flag byte is set, then deletes the object.
//
// Image symbol: _ZN6NetLib10Validation17PokemonValidationD0Ev
//
// Lane: asm. Three fixed-literal vptr stores (pool words 0x0064b374 and
// 0x00644824) and a tail `b _ZdlPv`: C++ would store `_ZTV<Class> + 8` from a
// relocatable symbol and, from the one destructor definition, emit both the D0
// and the D1 pin plus the class _ZTV.
//
// C++ equivalent:
//   PokemonValidation::~PokemonValidation()
//   {
//       this->vfunc_2();
//       SystemEventManager::RemoveSystemEventListener(...);
//       ...
//       operator delete(this);   // appended by the compiler
//   }
#include <NetLib/Validation/PokemonValidation.h>

extern "C"
{
__asm void _ZN6NetLib10Validation17PokemonValidationD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_00280734
    IMPORT _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    IMPORT func_003e2d38
    IMPORT func_003f803c
    ldr r1, [pc, #72]
    push {r4, lr}
    mov r4, r0
    add r2, r1, #32
    stm r0, {r1, r2}
    bl _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    add r1, r4, #4
    bl func_003f803c
    mov r0, r4
    bl func_003e2d38
    ldr r1, [pc, #36]
    add r0, r4, #5120
    add r0, r0, #484
    str r1, [r0]
    ldrb r1, [r0, #16]
    cmp r1, #0
    blne func_00280734
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064b374
    DCD 0x00644824
}
}
