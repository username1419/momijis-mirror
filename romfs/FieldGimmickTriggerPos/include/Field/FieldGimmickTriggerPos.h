#ifndef MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKTRIGGERPOS_H
#define MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKTRIGGERPOS_H

#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <Field/FieldGimmick.h>

// Field::FieldGimmickTriggerPos (RTTI Field::FieldGimmickTriggerPos, 0x20
// bytes). Derives from Field::FieldGimmick. Slot 3 allocates the 24-entry
// trigger table (0x28 bytes each) and populates it from the field event list;
// slots 7 and 10 refresh the per-entry sphere test against the player model
// position; slot 14 starts script 0x13bf for the first entry the player has
// entered; slot 6 releases the table once and slot 2 resets the latch.
namespace Field
{
// One 0x28-byte trigger record: the event/script ids at +0x20/+0x24 and the
// sphere centre (+0x10..+0x18) and radius (+0x1c, 80.0f) tested by the update.
struct FieldGimmickTriggerPosition
{
    f32 fX; // 0x00
    f32 fY; // 0x04
    f32 fZ; // 0x08

    FieldGimmickTriggerPosition() : fX(0.0f), fY(0.0f), fZ(0.0f) {}

    FieldGimmickTriggerPosition& operator=(const FieldGimmickTriggerPosition& rhs)
    {
        fX = rhs.fX;
        fY = rhs.fY;
        fZ = rhs.fZ;
        return *this;
    }
};

struct FieldGimmickTriggerEntry
{
    u32 m_active0;                            // 0x00
    u32 m_enabled4;                           // 0x04
    u32 m_inside8;                            // 0x08
    u32 m_enteredC;                           // 0x0c
    FieldGimmickTriggerPosition m_position10; // 0x10..0x1b
    f32 m_radius1c;                           // 0x1c
    u32 m_eventId20;                          // 0x20
    u32 m_scriptId24;                         // 0x24
};

// Context object at m_p04. Initialize reads the event-list pointer at +0xe8.
struct FieldGimmickTriggerPosContext
{
    u8 m_unk00[0xe8];   // 0x00..0xe7
    void* m_pEventList; // 0xe8
};

class FieldGimmickTriggerPos : public FieldGimmick
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~FieldGimmickTriggerPos();       // slots 0/1
    virtual void Reset();                    // slot 2
    virtual void Initialize();               // slot 3
    virtual bool IsInitialized();            // slot 4
    virtual bool Release();                  // slot 6
    virtual void UpdateFromModel();          // slot 7
    virtual void Update();                   // slot 10
    virtual bool ExecuteTrigger(void* pArg); // slot 14

private:
    FieldGimmickTriggerPosContext* m_p04;   // 0x04
    u32 m_unk08;                            // 0x08
    u32 m_state0c;                          // 0x0c
    u32 m_state10;                          // 0x10
    gfl2::heap::CtrHeapBase* m_pHeap14;     // 0x14
    FieldGimmickTriggerEntry* m_pEntries18; // 0x18
    u32 m_count1c;                          // 0x1c
};
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKTRIGGERPOS_FIELD_FIELDGIMMICKTRIGGERPOS_H
