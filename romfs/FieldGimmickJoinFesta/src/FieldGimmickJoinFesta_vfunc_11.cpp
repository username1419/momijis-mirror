// Field::FieldGimmickJoinFesta::vfunc_11 @ file offset 0x440 (40-byte span).
//
// Once the load state machine reports progress, tail-call the first object's
// notification hook.
#include <Field/FieldGimmickJoinFesta.h>

namespace Field
{
void FieldGimmickJoinFesta::vfunc_11()
{
    if (func_00000798(this) != 0)
        func_000001d0(m_p10);
}
} // namespace Field
