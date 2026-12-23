// Field::FieldGimmickJoinFesta::vfunc_9 @ file offset 0x344 (48-byte span).
//
// Per-frame update hook: when the load state machine reports progress, step
// the first two objects, then notify the fourth.
#include <Field/FieldGimmickJoinFesta.h>

namespace Field
{
void FieldGimmickJoinFesta::vfunc_9()
{
    if (func_00000798(this) != 0)
    {
        func_00000188(m_p10);
        func_00000190(m_p14);
    }
    func_00000198(m_p1c);
}
} // namespace Field
