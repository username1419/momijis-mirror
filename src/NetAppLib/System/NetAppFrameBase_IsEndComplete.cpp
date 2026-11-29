// NetAppLib::System::NetAppFrameBase::IsEndComplete @ 0x00479fb4 (8-byte retail
// span, 0x00479fb4..0x00479fbc).
// Vtable slot +0x2c: reports the end of the frame as complete unconditionally:
// the base frame is always done ending itself, and frames that end
// asynchronously (a resource load or a fade) override the slot.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase13IsEndCompleteEv
//
// Pin record respelled: was _ZN9NetAppLib6System15NetAppFrameBase8vfunc_11Ev.
#include <NetAppLib/System/NetAppFrameBase.h>

namespace NetAppLib
{
namespace System
{
    bool NetAppFrameBase::IsEndComplete()
    {
        return true;
    }
} // namespace System
} // namespace NetAppLib
