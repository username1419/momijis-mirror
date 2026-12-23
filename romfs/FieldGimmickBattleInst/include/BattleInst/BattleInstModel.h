#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODEL_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODEL_H

#include <nn/types.h>

#include <BattleInst/BattleInstPlacementDataMoveModel.h>
#include <poke_3d/model/DressUpModelResourceManager.h>

// BattleInst::BattleInstModel (RTTI BattleInst::BattleInstModel), 0x178 bytes.
// No base class; the destructor finalizes and destroys the
// DressUpModelResourceManager at +0xb0, deletes the polymorphic object pointer
// at +0x134, and tears down the BattleInstPlacementDataMoveModel member at +0x84.
namespace BattleInst
{
class BattleInstModelObject
{
public:
    virtual ~BattleInstModelObject();
};

class BattleInstModel
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~BattleInstModel();   // slots 0/1

private:
    u8 m_unk04[0x7c];                                       // 0x04..0x7f
    u32 m_field80;                                          // 0x80
    BattleInstPlacementDataMoveModel m_placement84;         // 0x84..0xaf
    poke_3d::model::DressUpModelResourceManager m_dressUpb0; // 0xb0..0x133
    BattleInstModelObject* m_p134;                          // 0x134
    u8 m_unk138[0x40];                                      // 0x138..0x177
};

typedef char __size_check_BattleInstModel[(sizeof(BattleInstModel) == 0x178) ? 1 : -1];
} // namespace BattleInst

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODEL_H
