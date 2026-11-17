#ifndef MOMIJIS_POKETOOL_KAWAIGARIPARAMCARECOREMANAGER_H
#define MOMIJIS_POKETOOL_KAWAIGARIPARAMCARECOREMANAGER_H

#include <nn/types.h>

// PokeTool::KawaigariParamCareCoreManager (Ghidra struct /PokeTool/KawaigariParamCareCoreManager), 0xd bytes, not polymorphic.
namespace PokeTool
{
class KawaigariParamCareCoreManager
{
public:
    void TypeEnabled_Dirt(u8, u8, u8);           // 0x00444588
    void TypeEnabled_Dust(u8, u8, u8);           // 0x004445d0
    void TypeEnabled_Hair(u8, u8, u8);           // 0x00444620
    void TypeEnabled_Water(u8, u8, u8);          // 0x00444670
    void IsLoaded(void);                         // 0x00444788

private:
    u8 m_unk0[0x4];                              // 0x0
    u8 m_unk4[0x8];                              // 0x4
    s8 m_unkc;                                   // 0xc
};

typedef char __size_check_KawaigariParamCareCoreManager[(sizeof(KawaigariParamCareCoreManager) == 0xd) ? 1 : -1];
}

#endif // MOMIJIS_POKETOOL_KAWAIGARIPARAMCARECOREMANAGER_H
