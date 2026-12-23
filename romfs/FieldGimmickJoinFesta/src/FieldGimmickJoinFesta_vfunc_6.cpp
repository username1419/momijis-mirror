// Field::FieldGimmickJoinFesta::vfunc_6 @ file offset 0x6b4 (72-byte span).
//
// Ready check over the subsystem objects; the last poll advances the state
// when every earlier check succeeds.
#include <Field/FieldGimmickJoinFesta.h>

namespace Field
{
bool FieldGimmickJoinFesta::vfunc_6()
{
    if (func_00000248(m_p10) == 0)
        return false;
    if (func_00000250(m_p14) == 0)
        return false;
    if (func_00000258(m_p1c) == 0)
        return false;
    func_00000260(m_p18);
    return true;
}
} // namespace Field
