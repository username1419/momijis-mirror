// app::tool::ButtonManager::SingleProcessManager::IsLongPressed @ 0x004a998c (60-byte
// retail span, 0x004a998c..0x004a99c8).
// True while the selected button is in a latched long press: the button's
// long-press notify flag is set and its hold flag is still on. An index past the
// end of the array reports false.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager8IsLongPressedEv
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/SingleProcessManager.h>

namespace app
{
    namespace tool
    {
        namespace ButtonManager
        {
            s32 SingleProcessManager::IsLongPressed()
            {
                if (dwIndex < *pButtonCount)
                {
                    Button* pButton = pButtonArray[dwIndex];
                    if (pButton->longPressNotify != 0 && pButton->touchHold != 0)
                    {
                        return 1;
                    }
                }
                return 0;
            }
        } // ButtonManager
    } // tool
} // app
