// Field::FieldGimmickTriggerPos::Initialize @ file offset 0x4d0 (480-byte span
// ending in the three-word literal pool at 0x6a4).
//
// When m_state0c is 0, allocates the 24-entry trigger table (0x28 bytes each)
// from m_pHeap14 with the overloaded operator new[] and vector constructor
// (the element constructor at file offset 0x408), clears every entry, then
// walks the 24 events of the context at m_p04+0xe8. Events whose type is one
// of 0x135..0x13b except 0x139 populate the next entry with the event id,
// script id 0x13bf, the object's position and radius 80.0f. Finally latches
// m_state0c to 1.
//
// Image symbol: _ZN5Field22FieldGimmickTriggerPos10InitializeEv
#include <Field/FieldGimmickTriggerPos.h>
#include <operators.h>

namespace Field
{
class TriggerSourceEvent
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual FieldGimmickTriggerPosition* GetPosition();
};
} // namespace Field

extern "C"
{
    Field::TriggerSourceEvent* func_000001c8(void* pEventList, u32 index);
    u32 func_000001d0(Field::TriggerSourceEvent* pEvent);
    u32 func_000001d8(Field::TriggerSourceEvent* pEvent);
    u32 func_000001e0(Field::TriggerSourceEvent* pEvent);
}

namespace Field
{
void FieldGimmickTriggerPos::Initialize()
{
    if (m_state0c != 0)
    {
        return;
    }

    m_pEntries18 = new (m_pHeap14) FieldGimmickTriggerEntry[0x18];
    m_count1c = 0x18;

    // armcc unrolls the clear by two; the explicit loop keeps the retail
    // register assignment for both stores.
    u32 i = 0;
    u32 n = 0;
    do
    {
        m_pEntries18[i].m_active0 = 0;
        i++;
        m_pEntries18[i].m_active0 = 0;
        i++;
        n += 2;
    } while (n < m_count1c);

    u32 entryCount = 0;
    void* pEventList = m_p04->m_pEventList;
    for (s32 index = 0; index < 0x18; index++)
    {
        TriggerSourceEvent* pEvent = func_000001c8(pEventList, index);
        if (pEvent != NULL && func_000001d0(pEvent) == 0)
        {
            switch (func_000001d8(pEvent))
            {
            case 0x135:
            case 0x136:
            case 0x137:
            case 0x138:
            case 0x13a:
            case 0x13b:
                m_pEntries18[entryCount].m_active0 = 1;
                m_pEntries18[entryCount].m_enabled4 = 1;
                m_pEntries18[entryCount].m_eventId20 = func_000001e0(pEvent);
                m_pEntries18[entryCount].m_scriptId24 = 0x13bf;
                m_pEntries18[entryCount].m_position10 = *pEvent->GetPosition();
                m_pEntries18[entryCount].m_radius1c = 80.0f;
                m_pEntries18[entryCount].m_inside8 = 0;
                m_pEntries18[entryCount].m_enteredC = 0;
                entryCount++;
                break;
            default:
                break;
            }
        }
    }

    m_state0c = 1;
}
} // namespace Field
