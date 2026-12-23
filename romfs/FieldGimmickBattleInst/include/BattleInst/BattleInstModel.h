#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODEL_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODEL_H

#include <nn/types.h>

// BattleInst::BattleInstModel (RTTI BattleInst::BattleInstModel), 0x178 bytes.
// Layout is filled in with the destructor port; for now only the polymorphic
// destructor is needed by BattleInstModelManager's array teardown.
namespace BattleInst
{
class BattleInstModel
{
public:
    virtual ~BattleInstModel();

private:
    u8 m_unk04[0x174]; // 0x04..0x177
};
} // namespace BattleInst

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODEL_H
