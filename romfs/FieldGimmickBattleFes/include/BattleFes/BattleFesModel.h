#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMODEL_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMODEL_H

#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <BattleFes/BattleFesPlacementDataMoveModel.h>
#include <poke_3d/model/DressUpModelResourceManager.h>

// BattleFes::BattleFesModel (RTTI BattleFes::BattleFesModel), 0x178 bytes.
// Owns the object at +0x04, the pose member at +0x84, the dress-up resource
// manager at +0xb0, the allocator at +0x134 and the heap at +0x138. The
// destructor releases the heap and the two pointers, finalizes the dress-up
// manager and runs the implicit member destructors.
namespace BattleFes
{
class BattleFesModelObject
{
public:
    virtual ~BattleFesModelObject();
};

class BattleFesModel
{
public:
#ifndef MOMIJIS_NO_ANCHOR_BATTLEFESMODEL
    virtual void vptrAnchor();
#endif
    virtual ~BattleFesModel(); // slots 0/1

private:
    BattleFesModelObject* m_p04;                             // 0x04
    u8 m_unk08[0x78];                                        // 0x08..0x7f
    u32 m_field80;                                           // 0x80
    BattleFesPlacementDataMoveModel m_placement84;           // 0x84..0xaf
    poke_3d::model::DressUpModelResourceManager m_dressUpb0; // 0xb0..0x133
    BattleFesModelObject* m_p134;                            // 0x134
    gfl2::heap::CtrHeapBase* m_p138;                         // 0x138
    u8 m_unk13c[0x3c];                                       // 0x13c..0x177
};

typedef char __size_check_BattleFesModel[(sizeof(BattleFesModel) == 0x178) ? 1 : -1];
} // namespace BattleFes

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMODEL_H
