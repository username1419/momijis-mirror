// Field::Demo::FieldDemoProc::DrawFunc @ code offset 0x444 (file 0x5c4,
// 28-byte span).
#include <FieldDemo/FieldDemoProc.h>

namespace Field
{
namespace Demo
{
    void FieldDemoProc::DrawFunc(u32 arg1, u32 arg2)
    {
        if (m_state20 == 2)
            func_00000210(m_pObj34, arg2);
    }
} // namespace Demo
} // namespace Field
