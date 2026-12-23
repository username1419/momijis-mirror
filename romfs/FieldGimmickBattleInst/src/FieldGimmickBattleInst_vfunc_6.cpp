// Field::FieldGimmickBattleInst::vfunc_6 @ file offset 0xe88 (4-byte span).
//
// Tail-calls the state machine at file offset 0xe8c; armlink's --tailreorder
// relaxes the branch into the retail nop because the callee follows directly.
//
// Image symbol: _ZN5Field22FieldGimmickBattleInst7vfunc_6Ev
#include <Field/FieldGimmickBattleInst.h>

extern "C" bool func_00000e8c(Field::FieldGimmickBattleInst* pThis);

namespace Field
{
bool FieldGimmickBattleInst::vfunc_6()
{
    return func_00000e8c(this);
}
} // namespace Field
