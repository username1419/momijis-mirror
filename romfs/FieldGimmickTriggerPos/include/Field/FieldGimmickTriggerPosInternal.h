#ifndef MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKTRIGGERPOSINTERNAL_H
#define MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKTRIGGERPOSINTERNAL_H

#include <nn/types.h>
#include <Field/MoveModel/FieldMoveModelManager.h>

namespace Field
{
class FieldGimmickTriggerPos;
class IFieldActorBase;

namespace MoveModel
{
    class FieldMoveModel;
} // namespace MoveModel

// The +0x24 word of the 0xb4-byte AppInit aggregate is the GameData object;
// GameData +0xcc holds the move-model manager. Only the fields used here are
// modelled until the complete GameData layout is available.
struct FieldGimmickTriggerPosGameData
{
    u8 m_unk00[0xcc];
    MoveModel::FieldMoveModelManager* m_pFieldMoveModelManager; // 0xcc
};

struct FieldGimmickTriggerPosAppInit
{
    u8 m_unk00[0x24];
    FieldGimmickTriggerPosGameData* m_pGameData; // 0x24
};
} // namespace Field

extern "C" Field::FieldGimmickTriggerPosAppInit*
_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv();

namespace Field
{
namespace TriggerPosDetail
{
    inline MoveModel::FieldMoveModel* GetFirstMoveModel()
    {
        const FieldGimmickTriggerPosAppInit* pAppInit =
            _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv();
        const FieldGimmickTriggerPosGameData* pGameData = pAppInit->m_pGameData;
        return pGameData->m_pFieldMoveModelManager->GetMoveModel(0);
    }
} // namespace TriggerPosDetail
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKTRIGGERPOSINTERNAL_H
