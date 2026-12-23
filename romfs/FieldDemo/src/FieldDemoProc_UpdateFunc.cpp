// Field::Demo::FieldDemoProc::UpdateFunc @ code offset 0x1e0 (file 0x360,
// 168-byte span).
#include <FieldDemo/FieldDemoProc.h>

namespace Field
{
namespace Demo
{
    bool FieldDemoProc::UpdateFunc()
    {
        m_pObj34->Update();
        switch (m_state20)
        {
        case 1:
            {
                func_000001a0(m_pObj34, m_unk38);
                if (m_p40 != NULL)
                    func_000001a8(m_pObj34, m_p40, m_s8_44);
                u32 value = m_unk3c;
                FieldDemoObject* pObject = m_pObj34;
                pObject->m_field498 = value;
                m_state20 = 2;
                m_unk24 = 0;
                break;
            }
        case 2:
            if (func_000001b0(m_pObj34, 0))
            {
                m_state20 = 3;
                m_unk24 = 0;
            }
            break;
        case 3:
            return true;
        default:
            break;
        }
        return false;
    }
} // namespace Demo
} // namespace Field
