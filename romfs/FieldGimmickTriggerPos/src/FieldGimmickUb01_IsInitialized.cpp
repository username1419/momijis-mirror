// Field::FieldGimmickUb01::IsInitialized @ file offset 0x30c (16-byte span).
//
// Image symbol: _ZN5Field16FieldGimmickUb0113IsInitializedEv
#include <Field/FieldGimmickUb01.h>

namespace Field
{
bool FieldGimmickUb01::IsInitialized()
{
    return m_state0c == 1;
}
} // namespace Field
