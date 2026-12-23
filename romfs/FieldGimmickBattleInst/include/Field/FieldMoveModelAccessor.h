#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_FIELD_FIELDMOVEMODELACCESSOR_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_FIELD_FIELDMOVEMODELACCESSOR_H

#include <nn/types.h>

// Field::FieldMoveModelAccessor (RTTI Field::FieldMoveModelAccessor), 0x08
// bytes in FieldRo's vtable. Only the declaration is needed here: its
// destructor and inherited slots stay in FieldRo and are reached through the
// module's anonymous import veneer func_00000220.
namespace Field
{
struct FieldMoveModelParam
{
    u32 m_unk00;  // 0x00
    f32 m_f04;    // 0x04
    f32 m_f08;    // 0x08
    f32 m_f0c;    // 0x0c
};

class FieldMoveModelAccessor
{
public:
    virtual ~FieldMoveModelAccessor() __asm__("func_00000220");
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void* vfunc_7(const FieldMoveModelParam* pParam);
    virtual void* vfunc_8(const FieldMoveModelParam* pParam);
    virtual void vfunc_9();
    virtual u32 vfunc_10();
    virtual u32 vfunc_11();

protected:
    void* m_p04;  // 0x04
};
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_FIELD_FIELDMOVEMODELACCESSOR_H
