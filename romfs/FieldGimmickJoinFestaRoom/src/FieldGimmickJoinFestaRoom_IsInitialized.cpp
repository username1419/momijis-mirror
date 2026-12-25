// Field::FieldGimmickJoinFestaRoom::IsInitialized @ file offset 0x8c8 (20-byte
// span).
//
// Ready check used by the base gimmick lifecycle: true once the state machine
// has reached its final state 6.
#include <Field/FieldGimmickJoinFestaRoom.h>

namespace Field
{
bool FieldGimmickJoinFestaRoom::IsInitialized()
{
    return m_state80 == 6;
}
} // namespace Field
