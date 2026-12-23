#ifndef MOMIJIS_POKE_3D_MODEL_DRESSUPMODELRESOURCEMANAGER_H
#define MOMIJIS_POKE_3D_MODEL_DRESSUPMODELRESOURCEMANAGER_H

#include <nn/types.h>

// poke_3d::model::DressUpModelResourceManager (Ghidra struct /poke_3d/model/DressUpModelResourceManager), 0x84 bytes, not polymorphic.
class AsyncFileManager;
class CtrHeapBase;
class DressUpParam;
class IGLAllocator;

namespace poke_3d
{
namespace model
{
class DressUpModelResourceManager
{
public:
    void Initialize(AsyncFileManager * param_1, CtrHeapBase * param_2, s32 * param_3); // 0x00426d70
    void InitializeAsync(AsyncFileManager * param_1, CtrHeapBase * param_2, s32 * param_3); // 0x00426ec8
    void UnloadDressUpParts(DressUpParam * param_1); // 0x00426f10
    void IsSetupDressUpParts(DressUpParam * param_1); // 0x00426f5c
    void WaitInitializeAsync(void);              // 0x00427000
    void IsDressUpPartsLoaded(DressUpParam * param_1); // 0x00427018
    void LoadDressUpPartsSync(DressUpParam * param_1); // 0x004270bc
    void LoadDressUpPartsAsync(DressUpParam * param_1); // 0x00427178
    void UnloadDressUpPartsAll(void);            // 0x00427234
    void SetupDressUpPartsAsync(IGLAllocator * param_1, DressUpParam * param_2); // 0x00427290
    void SetupDressUpDynamicAnimation(IGLAllocator * param_1, CtrHeapBase * param_2, DressUpParam * param_3, u8); // 0x004272bc
    void UnloadDressUpDynamicAnimation(DressUpParam * param_1, u8); // 0x0042737c
    void IsDressUpDynamicAnimationLoaded(DressUpParam * param_1, u8); // 0x00427430
    void LoadDressUpDynamicAnimationAsync(DressUpParam * param_1, u8); // 0x004274f8
    void GetDressUpModelResourceManagerCore(u8); // 0x00427518
    void Finalize(void);                         // 0x00427618
    void SetupDressUpParts(IGLAllocator * param_1, DressUpParam * param_2); // 0x00427af8
    void WaitSetupDressUpPartsAsync(IGLAllocator * param_1, DressUpParam * param_2); // 0x00428798
    void LoadDressUpDynamicAnimationSync(CtrHeapBase * param_1, DressUpParam * param_2, u8); // 0x004288f8
    void CanUnloadDressUpParts(DressUpParam * param_1); // 0x004c131c
    ~DressUpModelResourceManager();

private:
    u8 m_unk0[0x80];                             // 0x0
    s32 m_unk80;                                 // 0x80
};

typedef char __size_check_DressUpModelResourceManager[(sizeof(DressUpModelResourceManager) == 0x84) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_MODEL_DRESSUPMODELRESOURCEMANAGER_H
