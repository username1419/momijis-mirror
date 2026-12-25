#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDGIMMICKBATTLEFESINTERNAL_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDGIMMICKBATTLEFESINTERNAL_H

#include <nn/types.h>

#include <poke_3d/model/CharaModelFactory.h>

// Views over the singleton objects the FieldGimmickBattleFes state machines
// walk. Only the fields these TUs reach are modelled; GameSys::GameData's
// +0x10c is the BattleFesManager pointer.
namespace BattleFes
{
class BattleFesModelManager;
class BattleFesMsgResourceManager;
} // namespace BattleFes

namespace Field
{
// View over Field::MoveModel::FieldMoveModelManager: only the CharaModelFactory
// at +0x1c0 is reached here.
struct FieldGimmickBattleFesMoveModelManagerView
{
    u8 m_unk00[0x1c0];                              // 0x00..0x1bf
    poke_3d::model::CharaModelFactory m_factory1c0; // 0x1c0..0x1db
    u8 m_unk1dc[0x88];                              // 0x1dc..0x263
};

struct FieldGimmickBattleFesManagerView
{
    u8 m_unk00[4];   // 0x00
    void* m_field04; // 0x04
    u8 m_unk08[8];   // 0x08..0x0f
};

struct FieldGimmickBattleFesGameDataView
{
    u8 m_unk00[0xcc];                                                      // 0x00..0xcb
    FieldGimmickBattleFesMoveModelManagerView* m_pFieldMoveModelManagerCc; // 0xcc
    u8 m_unkD0[0x3c];                                                      // 0xd0..0x10b
    FieldGimmickBattleFesManagerView* m_pBattleFesManager10c;              // 0x10c
};

struct FieldGimmickBattleFesGameManagerView
{
    u8 m_unk00[0x24];                                 // 0x00..0x23
    FieldGimmickBattleFesGameDataView* m_pGameData24; // 0x24
};

struct FieldGimmickBattleFesContext
{
    u8 m_unk00[0x6c];                                       // 0x00..0x6b
    FieldGimmickBattleFesGameManagerView* m_pGameManager6c; // 0x6c
    u8 m_unk70[0x78];                                       // 0x70..0xe7
    void* m_pEventListE8;                                   // 0xe8
};
} // namespace Field

extern "C"
{
    void* _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    Field::FieldGimmickBattleFesGameManagerView*
    _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv();
    void* _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(const void* pThis);
    void* _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
        void* pThis, void* pFileManager, const char* pPath, void* pHeap, int fixLevel);
    void _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(void* pThis, void* pModule, bool bFlag);
    void _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(void* pThis, void* pModule);
    void _ZN9BattleFes16BattleFesManager6CreateEPN7GameSys11GameManagerE(void* pThis, void* pGameManager);
    void _ZN9BattleFes16BattleFesManager6DeleteEv(void* pThis);
    void _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj(poke_3d::model::CharaModelFactory* pThis, u32 index);
    bool _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj(poke_3d::model::CharaModelFactory* pThis, u32 index);
    void
    _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj(Field::FieldGimmickBattleFesMoveModelManagerView* pThis,
                                                             u32 index);

    bool func_00001e60(void* pThis);
    void* func_00001190(void* pMem, void* pArg);
    void func_00001120(void* pThis);
    void* func_00000fcc(void* pMem, void* pHeap);
    bool func_00000f64(void* pThis);
    bool func_00001108(void* pThis);
}

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDGIMMICKBATTLEFESINTERNAL_H
