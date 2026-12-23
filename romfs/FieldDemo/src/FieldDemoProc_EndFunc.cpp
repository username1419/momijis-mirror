// Field::Demo::FieldDemoProc::EndFunc @ code offset 0x3a4 (file 0x524,
// 160-byte span).
#include <FieldDemo/FieldDemoProc.h>

namespace Field
{
namespace Demo
{
    bool FieldDemoProc::EndFunc()
    {
        if (!m_pObj34->IsFinished())
            return false;

        if (m_pObj34 != NULL)
        {
            operator delete(func_00000200(m_pObj34));
            m_pObj34 = NULL;
        }
        if (m_pObj30 != NULL)
        {
            m_pObj30->Update();
            m_pObj30 = NULL;
        }
        if (m_pObj50 != NULL)
        {
            m_pObj50->Update();
            m_pObj50 = NULL;
        }
        if (m_pAlloc2c != NULL)
        {
            delete m_pAlloc2c;
            m_pAlloc2c = NULL;
        }
        gfl2::heap::Manager::DeleteHeap(m_pHeap28);
        return true;
    }
} // namespace Demo
} // namespace Field
