#ifndef MOMIJIS_PML_POKEPARA_EVOLVEMANAGER_H
#define MOMIJIS_PML_POKEPARA_EVOLVEMANAGER_H

#include <nn/types.h>

// pml::pokepara::EvolveManager (typeinfo 0x00625180, vtable 0x00647354).
//
// Evolution helper; the third slot always answers 0.
namespace pml
{
    namespace pokepara
    {
        class EvolveManager
        {
        public:
            virtual ~EvolveManager(); // +0x0 complete, +0x4 deleting
            virtual u32 vfunc_2();    // +0x8 returns 0
        };
    }
}

#endif // MOMIJIS_PML_POKEPARA_EVOLVEMANAGER_H
