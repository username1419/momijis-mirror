// Trivial Field::FieldGimmickBattleInst overrides: slots 2, 5, 7, 9, 10 and
// 12 are empty, slots 13 and 14 return false (same defaults as the base).
#include <Field/FieldGimmickBattleInst.h>

namespace Field
{
void FieldGimmickBattleInst::vfunc_2() {}
void FieldGimmickBattleInst::vfunc_5() {}
void FieldGimmickBattleInst::vfunc_7() {}
void FieldGimmickBattleInst::vfunc_9() {}
void FieldGimmickBattleInst::vfunc_10() {}
void FieldGimmickBattleInst::vfunc_12() {}
bool FieldGimmickBattleInst::vfunc_13()
{
    return false;
}
bool FieldGimmickBattleInst::vfunc_14()
{
    return false;
}
} // namespace Field
