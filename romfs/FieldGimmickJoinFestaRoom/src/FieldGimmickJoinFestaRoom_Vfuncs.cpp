// Field::FieldGimmickJoinFestaRoom trivial placeholder overrides: slots 10 and 12
// are empty and slots 13 and 14 return false, matching the shared FieldGimmick
// defaults. They keep placeholder names because the CRO gives no distinguishing
// behavior to name them after.
#include <Field/FieldGimmickJoinFestaRoom.h>

namespace Field
{
void FieldGimmickJoinFestaRoom::vfunc_10() {}

void FieldGimmickJoinFestaRoom::vfunc_12() {}

bool FieldGimmickJoinFestaRoom::vfunc_13()
{
    return false;
}

bool FieldGimmickJoinFestaRoom::vfunc_14()
{
    return false;
}
} // namespace Field
