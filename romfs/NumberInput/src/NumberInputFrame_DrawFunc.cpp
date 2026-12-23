// App::NumberInput::NumberInputFrame::DrawFunc @ code offset 0x1664 (file 0x17e4,
// 24-byte span).
//
// Forwards the object at +0x18 to the internal helper at file offset 0x4dc.
//
// Image symbol: _ZN3App11NumberInput16NumberInputFrame8DrawFuncEj
#include <App/NumberInput.h>

extern "C" void func_000004dc(void* p, u32 param_1);

namespace App
{
namespace NumberInput
{
    void NumberInputFrame::DrawFunc(u32 param_1)
    {
        if (m_pp18 != NULL)
            func_000004dc(*m_pp18, param_1);
    }
} // namespace NumberInput
} // namespace App
