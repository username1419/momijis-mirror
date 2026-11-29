// app::tool::ButtonManager::SingleProcessManager::IsReleased @ 0x004a9868
// (36-byte retail span, 0x004a9868..0x004a988c).
// Vtable slot 0x28: reports the signed state byte at +0x4e of the widget the
// manager last remembered (+0x10), or 0 once that index is past the end of the
// button array.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager8IsReleasedEv
#include <app/tool/ButtonManager/SingleProcessManager.h>

namespace app
{
namespace tool
{
    namespace ButtonManager
    {
        namespace
        {
            // The widget's +0x4e byte is read as a signed value here while the
            // manager's own reset path treats it as a flag byte.
            struct WidgetState
            {
                u8 m_unk00[0x4e];
                s8 bUnk4e;
            };
        } // namespace

        s32 SingleProcessManager::IsReleased()
        {
            if (dwIndex < *pButtonCount)
            {
                WidgetState* pWidget = (WidgetState*)pButtonArray[dwIndex];
                return pWidget->bUnk4e;
            }
            return 0;
        }
    } // namespace ButtonManager
} // namespace tool
} // namespace app
