#ifndef MOMIJIS_ROMFS_FIELDGIMMICKLIFT_FIELD_FIELDGIMMICKLIFT_H
#define MOMIJIS_ROMFS_FIELDGIMMICKLIFT_FIELD_FIELDGIMMICKLIFT_H

#include <nn/types.h>

#include <Field/FieldGimmick.h>

// Field::FieldGimmickLift (RTTI Field::FieldGimmickLift, 0x88 bytes). Derives
// from Field::FieldGimmick and overrides the destructor pair, slot 6 (resets the
// state through the shared helper func_000008d0) and slot 10 (the effect state
// machine: state 1 finishes loading through func_00000288, state 2 tears down
// the five placed objects and clears the arrays).
namespace Field
{
class FieldGimmickLift : public FieldGimmick
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~FieldGimmickLift();   // slots 0/1
    virtual bool vfunc_6();        // slot 6
    virtual void vfunc_10();       // slot 10

private:
    u8 m_unk04[0x14];              // 0x04..0x17
    u8 m_state18;                  // 0x18
    u8 m_unk19;                    // 0x19
    u8 m_unk1a[0x2];               // 0x1a..0x1b
    void* m_p1c;                   // 0x1c
    s32 m_field20;                 // 0x20
    void* m_pObjs24[5];            // 0x24..0x37
    u32 m_vals38[5];               // 0x38..0x4b
    f32 m_vec4c[5][3];             // 0x4c..0x87

    void ResetState();
};
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKLIFT_FIELD_FIELDGIMMICKLIFT_H
