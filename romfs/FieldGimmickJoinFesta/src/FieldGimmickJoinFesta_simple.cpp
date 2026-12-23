// Field::FieldGimmickJoinFesta trivial slot overrides: slot 4 checks the
// completed state (6), slots 7/10/12 are empty, slots 13/14 return false.
#include <Field/FieldGimmickJoinFesta.h>

namespace Field
{
bool FieldGimmickJoinFesta::vfunc_4()
{
    return m_state4c == 6;
}

void FieldGimmickJoinFesta::vfunc_7() {}

void FieldGimmickJoinFesta::vfunc_10() {}

void FieldGimmickJoinFesta::vfunc_12() {}

bool FieldGimmickJoinFesta::vfunc_13()
{
    return false;
}

bool FieldGimmickJoinFesta::vfunc_14()
{
    return false;
}
} // namespace Field
