#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESPLACEMENTDATAMOVEMODEL_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESPLACEMENTDATAMOVEMODEL_H

#include <nn/types.h>

#include <Field/FieldMoveModelAccessor.h>

// BattleFes::BattleFesPlacementDataMoveModel (RTTI
// BattleFes::BattleFesPlacementDataMoveModel, 0x2c bytes). Derives from
// Field::FieldMoveModelAccessor; slots 7 and 8 fill the five-float pose at
// +0x10 with a caller position plus a fixed angle and 10.0f, and slots 10/11
// read the two words at +0x24/+0x28. Slots 2..6 and 9 stay FieldRo's base
// methods.
namespace BattleFes
{
class BattleFesPlacementDataMoveModel : public Field::FieldMoveModelAccessor
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~BattleFesPlacementDataMoveModel();                          // slots 0/1
    virtual void* SetupPose45(const Field::FieldMoveModelParam* pParam); // slot 7
    virtual void* SetupPose37(const Field::FieldMoveModelParam* pParam); // slot 8
    virtual u32 GetField24();                                            // slot 10
    virtual u32 GetField28();                                            // slot 11

private:
    u32 m_field08;  // 0x08
    u32 m_field0c;  // 0x0c
    f32 m_vec10[5]; // 0x10..0x23
    u32 m_field24;  // 0x24
    u32 m_field28;  // 0x28
};

typedef char __size_check_BattleFesPlacementDataMoveModel[(sizeof(BattleFesPlacementDataMoveModel) == 0x2c) ? 1 : -1];
} // namespace BattleFes

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESPLACEMENTDATAMOVEMODEL_H
