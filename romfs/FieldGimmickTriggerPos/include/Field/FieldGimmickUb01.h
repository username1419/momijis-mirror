#ifndef MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKUB01_H
#define MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKUB01_H

#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <Field/FieldGimmick.h>

namespace System
{
class nijiAllocator;
}

// Field::FieldGimmickUb01 (RTTI Field::FieldGimmickUb01, 0x20 bytes). Derives
// from Field::FieldGimmick and owns a System::nijiAllocator at +0x1c. Slot 2
// releases the registered field effect, slot 3 lazily registers it through the
// FieldRo effect id 0x61, slot 4 reports the state latched at +0x0c, and slot 6
// reports ready (returns true). Slots 7 and 10 stay empty overrides.
namespace Field
{
class FieldGimmickUb01 : public FieldGimmick
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~FieldGimmickUb01();     // slots 0/1
    virtual void ReleaseEffect();    // slot 2
    virtual void InitializeEffect(); // slot 3
    virtual bool IsInitialized();    // slot 4
    virtual bool IsReady();          // slot 6
    virtual void vfunc_7();          // slot 7
    virtual void vfunc_10();         // slot 10

private:
    u8 m_unk04[0x8];                       // 0x04..0x0b
    u32 m_state0c;                         // 0x0c
    u32 m_unk10;                           // 0x10
    gfl2::heap::CtrHeapBase* m_pHeap14;    // 0x14
    u32 m_unk18;                           // 0x18
    System::nijiAllocator* m_pAllocator1c; // 0x1c
};
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKUB01_H
