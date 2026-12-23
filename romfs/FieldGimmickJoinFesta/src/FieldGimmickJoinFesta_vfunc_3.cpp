// Field::FieldGimmickJoinFesta::vfunc_3 @ file offset 0x374 (200-byte span
// including the 6-entry jump table at 0x390 and the state handlers 0x3a8..0x438).
//
// Six-state load/update machine keyed by m_state4c; cases fall through where
// the next phase can run in the same call.
#include <Field/FieldGimmickJoinFesta.h>

namespace Field
{
void FieldGimmickJoinFesta::vfunc_3()
{
    switch (m_state4c)
    {
    case 0:
        m_state4c = 1;
    case 1:
        if (func_000001a0(m_p18) == 0)
            return;
        m_state4c = 2;
    case 2:
        func_000001a8(m_p1c, reinterpret_cast<u8*>(m_p18) + 0x1c4);
        m_state4c = 3;
    case 3:
        if (func_000001b0(m_p1c) == 0)
            return;
        func_000001b8(m_p14);
        m_state4c = 4;
    case 4:
        {
            void* pManager =
                _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv();
            if (_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager30GetScriptTalkFieldPersonalDataEv(pManager) != 0)
                m_state4c = 5;
            else
                m_state4c = 6;
        }
    case 5:
        if (func_00000798(this) != 0)
            m_state4c = 6;
        return;
    default:
        return;
    }
}
} // namespace Field
