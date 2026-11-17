// app::tool::ButtonManager::SingleProcessManager::vfunc_8 @ 0x004a98b0 (retail
// span 0x004a98b0..0x004a98d4, 36 bytes).
//
// Single-button input test the manager runs every frame: it reports the notified
// flag of the widget at its current index, or false once the index has run past
// the owned widget count.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager7vfunc_8Ev
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/SingleProcessManager.h>

namespace app
{
namespace tool
{
    namespace ButtonManager
    {
        s32 SingleProcessManager::vfunc_8()
        {
            if (dwIndex < *pButtonCount)
            {
                return pButtonArray[dwIndex]->notified;
            }
            return 0;
        }
    } // namespace ButtonManager
} // namespace tool
} // namespace app
