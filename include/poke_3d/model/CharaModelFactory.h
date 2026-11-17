#ifndef MOMIJIS_POKE_3D_MODEL_CHARAMODELFACTORY_H
#define MOMIJIS_POKE_3D_MODEL_CHARAMODELFACTORY_H

#include <nn/types.h>

// poke_3d::model::CharaModelFactory (Ghidra struct /poke_3d/model/CharaModelFactory), 0x1c bytes, not polymorphic.
class AsyncFileManager;
class CharaModel;
class CtrHeapBase;
class DressUpModel;
class DressUpModelResourceManager;
class IGLAllocator;

namespace poke_3d
{
namespace model
{
class CharaModelFactory
{
public:
    void InitializeAsync(AsyncFileManager * param_1, CtrHeapBase * param_2, u8); // 0x00423cac
    void Initialize(AsyncFileManager * param_1, CtrHeapBase * param_2, u8); // 0x00423cb0
    void SetupModel(IGLAllocator * param_1, u8); // 0x00423e34
    void CreateModel(IGLAllocator * param_1, CtrHeapBase * param_2, CharaModel * param_3, u8); // 0x00423f60
    void LoadModelSync(u8);                      // 0x0042407c
    void LoadModelAsync(CtrHeapBase * param_1, u8); // 0x004240ec
    void UnloadModelAll(void);                   // 0x004241d0
    void SetupRandomFunc(void * param_1);        // 0x0042423c
    void CreateDressUpModel(IGLAllocator * param_1, CtrHeapBase * param_2, DressUpModel * param_3, DressUpModelResourceManager * param_4, u8); // 0x00424318
    void WaitInitializeAsync(void);              // 0x004248ec
    void LoadDynamicAnimationSync(CtrHeapBase * param_1, u8); // 0x004248f4
    void LoadDynamicAnimationAsync(CtrHeapBase * param_1, u8); // 0x00424978
    void Finalize(void);                         // 0x00424a8c
    void SetModel(u8, void * param_2);           // 0x00424b50
    void UnloadModel(u8);                        // 0x00425714
    void SetupDynamicAnimation(IGLAllocator * param_1, CtrHeapBase * param_2, u8); // 0x00425ab0
    void UnloadDynamicAnimation(u8);             // 0x00425b64
    void IsModelLoaded(u8);                      // 0x004c1070
    void CanUnloadModel(u8);                     // 0x004c10f8
    void IsDynamicAnimationLoaded(u8);           // 0x004c123c
    void GetApplicationData(u8);                 // 0x004c12b0

private:
    u8 m_unk0[0x4];                              // 0x0
    AsyncFileManager * m_unk4;                   // 0x4
    CtrHeapBase * m_unk8;                        // 0x8
    void * m_unkc;                               // 0xc
    u32 m_unk10;                                 // 0x10
    u32 * m_unk14;                               // 0x14
    void * m_unk18;                              // 0x18
};

typedef char __size_check_CharaModelFactory[(sizeof(CharaModelFactory) == 0x1c) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_MODEL_CHARAMODELFACTORY_H
