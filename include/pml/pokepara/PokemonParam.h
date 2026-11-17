#ifndef MOMIJIS_PML_POKEPARA_POKEMONPARAM_H
#define MOMIJIS_PML_POKEPARA_POKEMONPARAM_H

// pml::pokepara::PokemonParam (typeinfo 0x00625174, vtable 0x00647340).
//
// Base class is pml::pokepara::CoreParam: 3 slots.  Slot 0 (the raw-core copy)
// is overridden, slots 1/2 are the destructor pair (the complete-object
// destructor falls through into CoreParam's, see 0x00326228).
#include <pml/pokepara/CoreParam.h>

namespace pml
{
    namespace pokepara
    {
        class PokemonParam : public CoreParam
        {
        public:
            virtual void vfunc_0(void* pData);        // +0x0  overrides CoreParam's
            virtual ~PokemonParam();                  // +0x4 complete, +0x8 deleting
        };
    }
}

#endif // MOMIJIS_PML_POKEPARA_POKEMONPARAM_H
