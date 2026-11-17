#ifndef MOMIJIS_POKETOOL_KAWAIGARIPARAMOPTIONCOREMANAGER_H
#define MOMIJIS_POKETOOL_KAWAIGARIPARAMOPTIONCOREMANAGER_H

#include <nn/types.h>

// PokeTool::KawaigariParamOptionCoreManager (Ghidra struct /PokeTool/KawaigariParamOptionCoreManager), 0x10 bytes, not polymorphic.
// Ghidra struct extent 0xd, alignment 4.
class AsyncFileManager;

namespace PokeTool
{
class KawaigariParamOptionCoreManager
{
public:
    void GetAdjustLookAngle(u8, u8, u8);  // 0x0044490c
    void Finalize(void);                  // 0x004449b8
    void IsLoaded(void);                  // 0x004449dc

private:
    AsyncFileManager * m_unk0;            // 0x0
    u8 m_unk4;                            // 0x4
    u32 m_unk8;                           // 0x8
    s8 m_unkc;                            // 0xc
    u8 m_unkd[0x3];                       // 0xd
};

typedef char __size_check_KawaigariParamOptionCoreManager[(sizeof(KawaigariParamOptionCoreManager) == 0x10) ? 1 : -1];
}

#endif // MOMIJIS_POKETOOL_KAWAIGARIPARAMOPTIONCOREMANAGER_H
