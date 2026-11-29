// app::tool::ButtonManager::MultipleProcessManager::GetReleasedButtonId @ 0x004a9acc (72-byte
// retail span, 0x004a9acc..0x004a9b14).
// Reports the id of the first active button that released during this frame, or
// -1 when none did. ButtonManager::Update calls it once per frame to turn a
// release into a notify.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager7GetReleasedButtonIdEv
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/MultipleProcessManager.h>

namespace app
{
    namespace tool
    {
        namespace ButtonManager
        {
            s32 MultipleProcessManager::GetReleasedButtonId()
            {
                u32 i = 0;
                while (i < *pButtonCount)
                {
                    if (pButtonArray[i]->releaseNotify)
                    {
                        return pButtonArray[i]->buttonId;
                    }
                    i++;
                }
                return -1;
            }
        } // ButtonManager
    } // tool
} // app
