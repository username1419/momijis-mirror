// app::tool::ButtonManager::SingleProcessManager::GetHoldingButtonId @ 0x004a991c (retail
// span 0x004a991c..0x004a9954, 56 bytes), vtable slot 0x10. Returns the id of
// the remembered widget (button +0x4) when the state query at slot 0x24 still
// reports a live widget, else -1.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager7GetHoldingButtonIdEv
//
// Lane: cpp. The virtual state query is retail's vptr load plus `blx` of entry
// 0x24; the widget access is the array-and-index pair at +0x4/+0x10.
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/SingleProcessManager.h>

namespace app
{
namespace tool
{
namespace ButtonManager
{
s32 SingleProcessManager::GetHoldingButtonId()
{
    if (IsHolding() == 0)
    {
        return -1;
    }
    return pButtonArray[dwIndex]->buttonId;
}
} // namespace ButtonManager
} // namespace tool
} // namespace app
