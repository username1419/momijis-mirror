// Field::FieldGimmickBattleInst::vfunc_3 @ file offset 0xfa0 (36-byte span).
//
// When the nested battle-instance manager has a live entry, tail-call the
// state machine at file offset 0xca0; otherwise return.
//
// Image symbol: _ZN5Field22FieldGimmickBattleInst7vfunc_3Ev
#include <Field/FieldGimmickBattleInst.h>

extern "C" void func_00000ca0(Field::FieldGimmickBattleInst* pThis);

namespace Field
{
void FieldGimmickBattleInst::vfunc_3()
{
    FieldGimmickBattleInstNode* pNode = m_p04->m_field6c->m_field40;
    if (pNode != NULL && pNode->m_field00 != 0)
    {
        func_00000ca0(this);
    }
}
} // namespace Field
