#ifndef MOMIJIS_SYSTEM_PMLUSE_NIJIEVOLVEMANAGER_H
#define MOMIJIS_SYSTEM_PMLUSE_NIJIEVOLVEMANAGER_H

#include <nn/types.h>

// System::PmlUse::NijiEvolveManager (typeinfo 0x006272b4, vtable 0x0064ba48,
// __si_class_type_info: pml::pokepara::EvolveManager @0).
//   +0x00 ~NijiEvolveManager complete 0x00320228  empty
//   +0x04 ~NijiEvolveManager deleting 0x003fcc64
//   +0x08 vfunc_2                    0x004bf330  returns (arg == 0xe5)
namespace System
{
    namespace PmlUse
    {
        class NijiEvolveManager  // : public pml::pokepara::EvolveManager
        {
        public:
            virtual ~NijiEvolveManager();          // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2(u32 nKind);       // +0x08
        };
    }
}

#endif // MOMIJIS_SYSTEM_PMLUSE_NIJIEVOLVEMANAGER_H
