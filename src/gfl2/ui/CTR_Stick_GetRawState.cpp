// gfl2::ui::CTR_Stick::GetRawState @ 0x004b50e8 (48-byte retail span,
// 0x004b50e8..0x004b5118): samples the two raw stick axes of the pad state
// record into the caller's (x, y) pair. 0x00179074 converts one signed 16-bit
// axis to the normalised float the vector devices consume.
//
// Image symbol: _ZN4gfl22ui9CTR_Stick7GetRawStateEPf
#include <gfl2/ui/CTR_Stick.h>

extern "C" f32 func_00179074(const void* pSource, s32 nAxis); // signed axis -> normalised float

namespace gfl2
{
namespace ui
{
    void CTR_Stick::GetRawState(f32* pOut)
    {
        pOut[0] = func_00179074(pInputSource, pKeyState->x);
        pOut[1] = func_00179074(pInputSource, pKeyState->y);
    }
} // namespace ui
} // namespace gfl2
