// Field::FieldGimmickTriggerPos::IsInitialized @ file offset 0x948 (16-byte span).
//
// Image symbol: _ZN5Field22FieldGimmickTriggerPos13IsInitializedEv
#include <Field/FieldGimmickTriggerPos.h>

namespace Field
{
bool FieldGimmickTriggerPos::IsInitialized()
{
    return m_state0c == 1;
}
} // namespace Field
