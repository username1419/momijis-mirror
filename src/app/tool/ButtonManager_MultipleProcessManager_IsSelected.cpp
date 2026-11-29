// app::tool::ButtonManager::MultipleProcessManager::IsSelected @ 0x004a9b14
// (retail span 0x004a9b14..0x004a9b58, 68 bytes), vtable slot 0x0c. True when
// any widget has reached the repeat state (button +0x4b == 3).
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager7IsSelectedEv
//
// Lane: cpp. Retail's array base is loaded conditionally after the empty check
// (ldrhi) and the walk is not unrolled; `#pragma unroll (1)` pins the loop shape,
// which -Otime otherwise expands by two.
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/MultipleProcessManager.h>

namespace app
{
namespace tool
{
namespace ButtonManager
{
s32 MultipleProcessManager::IsSelected()
{
#pragma unroll (1)
    for (u32 i = 0; i < *pButtonCount; i++)
    {
        if (pButtonArray[i]->inputState == 3)
        {
            return 1;
        }
    }
    return 0;
}
} // namespace ButtonManager
} // namespace tool
} // namespace app
