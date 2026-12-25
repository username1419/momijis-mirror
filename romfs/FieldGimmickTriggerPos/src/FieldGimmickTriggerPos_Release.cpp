// Field::FieldGimmickTriggerPos::Release @ file offset 0x838 (72-byte span).
//
// One-shot release: the first call latches +0x10 to 1, frees the trigger table
// at +0x18 with operator delete[] and reports true; later calls report whether
// the latch is 1.
//
// Image symbol: _ZN5Field22FieldGimmickTriggerPos7ReleaseEv
#include <Field/FieldGimmickTriggerPos.h>

namespace Field
{
bool FieldGimmickTriggerPos::Release()
{
    if (m_state10 != 0)
    {
        return m_state10 == 1;
    }
    m_state10 = 1;
    if (m_pEntries18 != NULL)
    {
        delete[] m_pEntries18;
        m_pEntries18 = NULL;
    }
    return true;
}
} // namespace Field
