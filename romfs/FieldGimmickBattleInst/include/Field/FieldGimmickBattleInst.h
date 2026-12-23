#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_FIELD_FIELDGIMMICKBATTLEINST_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_FIELD_FIELDGIMMICKBATTLEINST_H

#include <nn/types.h>

#include <Field/FieldGimmick.h>

// Field::FieldGimmickBattleInst (RTTI Field::FieldGimmickBattleInst, 0x1c
// bytes). Derives from Field::FieldGimmick; slots 3 and 6 drive the battle
// instance state machines through the local helpers at 0xca0 and 0xe8c, slot 4
// gates on the same nested manager pointer, and the remaining overrides are
// empty/false. Slots 8, 11 and 15 stay the base hook defaults.
namespace Field
{
struct FieldGimmickBattleInstNode
{
    u32 m_field00; // 0x00
};

struct FieldGimmickBattleInstLink2
{
    u8 m_unk00[0x40];                        // 0x00
    FieldGimmickBattleInstNode* m_field40;   // 0x40
};

struct FieldGimmickBattleInstLink1
{
    u8 m_unk00[0x6c];                        // 0x00
    FieldGimmickBattleInstLink2* m_field6c;  // 0x6c
};

class FieldGimmickBattleInst : public FieldGimmick
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~FieldGimmickBattleInst();   // slots 0/1
    virtual void vfunc_2();              // slot 2
    virtual void vfunc_3();              // slot 3
    virtual bool vfunc_4();              // slot 4
    virtual void vfunc_5();              // slot 5
    virtual bool vfunc_6();              // slot 6
    virtual void vfunc_7();              // slot 7
    virtual void vfunc_9();              // slot 9
    virtual void vfunc_10();             // slot 10
    virtual void vfunc_12();             // slot 12
    virtual bool vfunc_13();             // slot 13
    virtual bool vfunc_14();             // slot 14

private:
    FieldGimmickBattleInstLink1* m_p04;  // 0x04
    u32 m_field08;                       // 0x08
    u32 m_field0c;                       // 0x0c
    void* m_p10;                         // 0x10
    u8 m_unk14;                          // 0x14
    u8 m_unk15;                          // 0x15
    u8 m_state16;                        // 0x16
    u8 m_unk17;                          // 0x17
    u32 m_field18;                       // 0x18
};
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_FIELD_FIELDGIMMICKBATTLEINST_H
