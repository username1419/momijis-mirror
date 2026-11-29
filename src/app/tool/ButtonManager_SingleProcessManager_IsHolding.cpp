// app::tool::ButtonManager::SingleProcessManager::IsHolding @ 0x004a988c (retail
// span 0x004a988c..0x004a98b0, 36 bytes), vtable slot 0x24. Sign-extended state
// byte (+0x4d) of the remembered widget, 0 when the index is past the end.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager7IsHoldingEv
//
// Lane: cpp. Retail reads the byte with `ldrsb`, so the flag is signed.
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/SingleProcessManager.h>

namespace app
{
namespace tool
{
namespace ButtonManager
{
s32 SingleProcessManager::IsHolding()
{
    if (dwIndex < *pButtonCount)
    {
        // +0x4d is touchHold; retail reads it as a signed char (ldrsb).
        return *(s8*)&pButtonArray[dwIndex]->touchHold;
    }
    return 0;
}
} // namespace ButtonManager
} // namespace tool
} // namespace app
