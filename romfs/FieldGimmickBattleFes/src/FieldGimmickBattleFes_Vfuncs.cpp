// Field::FieldGimmickBattleFes trivial overrides: slots 7, 9, 10 and 12 are
// empty (same defaults as the base), slots 13 and 14 return false.
#include <Field/FieldGimmickBattleFes.h>

namespace Field
{
void FieldGimmickBattleFes::vfunc_7() {}
void FieldGimmickBattleFes::vfunc_9() {}
void FieldGimmickBattleFes::vfunc_10() {}
void FieldGimmickBattleFes::vfunc_12() {}
bool FieldGimmickBattleFes::vfunc_13()
{
    return false;
}
bool FieldGimmickBattleFes::vfunc_14()
{
    return false;
}
} // namespace Field
