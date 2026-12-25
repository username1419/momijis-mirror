// Field::FieldGimmickUb01 trivial overrides: slot 6 returns true; slots 7 and
// 10 are empty.
#include <Field/FieldGimmickUb01.h>

namespace Field
{
bool FieldGimmickUb01::IsReady()
{
    return true;
}

void FieldGimmickUb01::vfunc_7() {}

void FieldGimmickUb01::vfunc_10() {}
} // namespace Field
