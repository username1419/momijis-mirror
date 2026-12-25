#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMODELMANAGER_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMODELMANAGER_H

#include <nn/types.h>

#include <BattleFes/BattleFesModel.h>

// BattleFes::BattleFesModelManager (RTTI BattleFes::BattleFesModelManager,
// 0x18 bytes). Holds the three model pointers at +0x04 and the two state
// counters at +0x10/+0x14; the destructor deletes each live model through its
// virtual deleting destructor.
namespace BattleFes
{
class BattleFesModelManager
{
public:
#ifndef MOMIJIS_NO_ANCHOR_BATTLEFESMODELMANAGER
    virtual void vptrAnchor();
#endif
    virtual ~BattleFesModelManager(); // slots 0/1

private:
    BattleFesModel* m_models[3]; // 0x04..0x0f
    u32 m_field10;               // 0x10
    u32 m_field14;               // 0x14
};

typedef char __size_check_BattleFesModelManager[(sizeof(BattleFesModelManager) == 0x18) ? 1 : -1];
} // namespace BattleFes

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMODELMANAGER_H
