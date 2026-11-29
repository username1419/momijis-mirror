// app::tool::ButtonManager::MultipleProcessManager::IsLongPressed @ 0x004a9be8 (76-byte
// retail span, 0x004a9be8..0x004a9c34).
// True while any active button is in a latched long press: the button's
// long-press notify flag is set and its hold flag is still on.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager8IsLongPressedEv
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/MultipleProcessManager.h>

namespace app
{
    namespace tool
    {
        namespace ButtonManager
        {
            s32 MultipleProcessManager::IsLongPressed()
            {
                u32 i = 0;
                while (i < *pButtonCount)
                {
                    Button* pButton = pButtonArray[i];
                    if (pButton->longPressNotify != 0 && pButton->touchHold != 0)
                    {
                        return 1;
                    }
                    i++;
                }
                return 0;
            }
        } // ButtonManager
    } // tool
} // app
