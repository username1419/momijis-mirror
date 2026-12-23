// Field::FieldGimmickBattleInst::vfunc_4 @ file offset 0xfe4 (52-byte span).
//
// Returns false while the battle-instance manager has a live entry and the
// state at +0x16 is not 2; otherwise true.
//
// Image symbol: _ZN5Field22FieldGimmickBattleInst7vfunc_4Ev
#include <Field/FieldGimmickBattleInst.h>

namespace Field
{
bool FieldGimmickBattleInst::vfunc_4()
{
    FieldGimmickBattleInstNode* pNode = m_p04->m_field6c->m_field40;
    if (pNode != NULL && pNode->m_field00 != 0 && m_state16 != 2)
    {
        return false;
    }
    return true;
}
} // namespace Field
