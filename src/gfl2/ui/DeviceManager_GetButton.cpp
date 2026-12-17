// gfl2::ui::DeviceManager::GetButton @ 0x001049c8 (48-byte retail span,
// 0x001049c8..0x001049f8).
//
// Returns the button in slot nIndex of pButton when it is in range, otherwise
// takes the compiled-out GFL_ASSERT and answers NULL.
//
// Image symbol: _ZNK4gfl22ui13DeviceManager9GetButtonEh
#include <gfl2/debug/Debug.h>
#include <gfl2/ui/DeviceManager.h>

namespace gfl2
{
namespace ui
{
    Button* DeviceManager::GetButton(u8 nIndex) const
    {
        if (nIndex < 3)
            return pButton[nIndex];
        GFL_ASSERT(0);
        return NULL;
    }
} // namespace ui
} // namespace gfl2
