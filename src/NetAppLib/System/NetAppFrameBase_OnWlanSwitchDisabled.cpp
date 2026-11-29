// NetAppLib::System::NetAppFrameBase::OnWlanSwitchDisabled @ 0x00479d84 (4-byte retail
// span, 0x00479d84..0x00479d88, all code).
//
// WLAN-disable slot: the frame base has no work of its own here, so only the
// frames that care override it.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase20OnWlanSwitchDisabledEv
//
// The header models slot +0x40 as OnWlanSwitchDisabled; the image pins this
// empty body under the slot spelling, so the class carries a non-virtual
// declaration for the pin (see NetAppFrameBase.h).
//
// Lane: cpp. The body is the single `bx lr` an empty definition emits.
#include <NetAppLib/System/NetAppFrameBase.h>

namespace NetAppLib
{
    namespace System
    {
        void NetAppFrameBase::OnWlanSwitchDisabled()
        {
        }
    } // namespace System
} // namespace NetAppLib
