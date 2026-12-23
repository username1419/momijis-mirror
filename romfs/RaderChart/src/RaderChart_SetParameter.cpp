// app::tool::RaderChart::SetParameter @ file offset 0xf24 (84-byte span).
// Stores a clamped [0,1] parameter into a row/column of the 2x6 table at +0x2c.
//
// Image symbol: _ZN3app4tool10RaderChart12SetParameterEjjf
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void RaderChart::SetParameter(u32 nRow, u32 nCol, f32 fValue)
    {
        if (nRow < 2 && nCol < 6)
        {
            if (fValue < 0.0f)
                fValue = 0.0f;
            else if (fValue > 1.0f)
                fValue = 1.0f;
            m_aParams2c[nRow][nCol] = fValue;
            func_00001348(this);
            return;
        }
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
    }
} // namespace tool
} // namespace app
