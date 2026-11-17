#ifndef MOMIJIS_NETLIB_VALIDATION_POKEMONVALIDATION_H
#define MOMIJIS_NETLIB_VALIDATION_POKEMONVALIDATION_H

#include <nn/types.h>

// NetLib::Validation::PokemonValidation (typeinfo 0x00626fa0, primary vtable
// 0x0064b36c, second vtable 0x0064b390 for the ExtSavedata::RegulationExtSaveData
// base sub-object at +0x4).
//   +0x00 vfunc_0  0x003e2920  dump the validation result / event dispatch
//   +0x04 vfunc_1  0x003e2778  forward to pListener->vfunc_1 (+0x13e0)
//   +0x08 vfunc_2  0x003e2a20  forward to pListener->vfunc_2 (+0x13e0)
//   +0x0c ~PokemonValidation (complete) 0x003e3058
//   +0x10 ~PokemonValidation (deleting) 0x003e3000
//   +0x14 vfunc_5  0x003e2a4c  per-frame: NexManager::Dispatch + result polling
// The second (RegulationExtSaveData) vtable only overrides its slot 0x1c
// (0x004cef08, the same poll loop through +0x15f8); the NoOp0..5 / ReturnTrue
// entries are inherited and already ported under that class.
namespace NetLib
{
    namespace Validation
    {
        class PokemonValidation
        {
        public:
            virtual void vfunc_0(void* pA, void* pB);  // +0x0
            virtual void vfunc_1();                    // +0x4
            virtual void vfunc_2();                    // +0x8
            virtual ~PokemonValidation();              // +0xc complete, +0x10 deleting
            virtual void vfunc_5();                    // +0x14
            virtual void vfunc2_7();                   // second vtable +0x1c
        };
    }
}

#endif // MOMIJIS_NETLIB_VALIDATION_POKEMONVALIDATION_H
