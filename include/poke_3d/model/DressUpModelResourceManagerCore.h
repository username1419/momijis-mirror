#ifndef MOMIJIS_POKE_3D_MODEL_DRESSUPMODELRESOURCEMANAGERCORE_H
#define MOMIJIS_POKE_3D_MODEL_DRESSUPMODELRESOURCEMANAGERCORE_H

#include <nn/types.h>

// poke_3d::model::DressUpModelResourceManagerCore (Ghidra struct /poke_3d/model/DressUpModelResourceManagerCore), 0x1c bytes, not polymorphic.
class DressUpParam;

namespace poke_3d
{
namespace model
{
class DressUpModelResourceManagerCore
{
public:
    void GetDressUpItemIndex(u8, u8, u8);        // 0x004c1360
    void GetDressUpColorIndex(u8, u8);           // 0x004c14dc
    void GetDressUpPartsIndex(u8, u8);           // 0x004c15a8
    void CanDressUpHairWearHat(u8);              // 0x004c1624
    void CheckDressUpCombination(DressUpParam * param_1); // 0x004c168c
    void IsDressUpPartsColorEnabled(u8, u8, u8); // 0x004c1858
    void CheckDressUpCombinationFinderStudio(DressUpParam * param_1); // 0x004c18c4

private:
    u8 m_unk0[0x8];                              // 0x0
    s32 m_unk8;                                  // 0x8
    u8 m_unkc[0xc];                              // 0xc
    s32 m_unk18;                                 // 0x18
};

typedef char __size_check_DressUpModelResourceManagerCore[(sizeof(DressUpModelResourceManagerCore) == 0x1c) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_MODEL_DRESSUPMODELRESOURCEMANAGERCORE_H
