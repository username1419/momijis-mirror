#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTPLACEMENTDATAMOVEMODEL_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTPLACEMENTDATAMOVEMODEL_H

#include <nn/types.h>

#include <Field/FieldMoveModelAccessor.h>

// BattleInst::BattleInstPlacementDataMoveModel (RTTI
// BattleInst::BattleInstPlacementDataMoveModel, 0x2c bytes). Derives from
// Field::FieldMoveModelAccessor; overrides slots 7, 8, 10 and 11, filling the
// pose floats at +0x10..+0x20 and returning the accessor at +0x08, and reading
// the two words at +0x24/+0x28. Slots 2..6 and 9 stay FieldRo's base methods.
namespace BattleInst
{
class BattleInstPlacementDataMoveModel : public Field::FieldMoveModelAccessor
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~BattleInstPlacementDataMoveModel();  // slots 0/1
    virtual void* vfunc_7(const Field::FieldMoveModelParam* pParam); // slot 7
    virtual void* vfunc_8(const Field::FieldMoveModelParam* pParam); // slot 8
    virtual u32 vfunc_10();                       // slot 10
    virtual u32 vfunc_11();                       // slot 11

private:
    u32 m_field08;        // 0x08
    u32 m_field0c;        // 0x0c
    f32 m_vec10[5];       // 0x10..0x23
    u32 m_field24;        // 0x24
    u32 m_field28;        // 0x28
};

typedef char __size_check_BattleInstPlacementDataMoveModel[
    (sizeof(BattleInstPlacementDataMoveModel) == 0x2c) ? 1 : -1];
} // namespace BattleInst

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTPLACEMENTDATAMOVEMODEL_H
