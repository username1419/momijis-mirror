// System::PmlUse::NijiEvolveManager vtable slot 0x08: tests the requested evolve
// method against 0xe5 (the "no method" / unused slot value).
//
// Retail span 0x004bf330..0x004bf340 (16 bytes).
#include <System/PmlUse/NijiEvolveManager.h>

bool System::PmlUse::NijiEvolveManager::vfunc_2(u32 nKind)
{
    return nKind == 0xe5;
}
