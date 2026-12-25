#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDMOVEMODELACCESSOR_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDMOVEMODELACCESSOR_H

#include <nn/types.h>

// Field::FieldMoveModelAccessor (RTTI Field::FieldMoveModelAccessor), 0x08
// bytes in FieldRo's vtable. Its destructor is the module's anonymous import
// veneer func_00000168, and the base virtuals stay in FieldRo.
namespace Field
{
struct FieldMoveModelParam
{
    u32 m_unk00; // 0x00
    f32 m_f04;   // 0x04
    f32 m_f08;   // 0x08
    f32 m_f0c;   // 0x0c
};

class FieldMoveModelAccessor
{
public:
    virtual ~FieldMoveModelAccessor() __asm__("func_000002e8");
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void* SetupPose45(const FieldMoveModelParam* pParam);
    virtual void* SetupPose37(const FieldMoveModelParam* pParam);
    virtual void vfunc_9();
    virtual u32 GetField24();
    virtual u32 GetField28();

protected:
    void* m_p04; // 0x04
};
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDMOVEMODELACCESSOR_H
