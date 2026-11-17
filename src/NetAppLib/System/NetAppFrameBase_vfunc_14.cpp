// NetAppLib::System::NetAppFrameBase::NotifyUpdate @ 0x00479d7c (4-byte retail
// span, 0x00479d7c..0x00479d80).
// Vtable slot +0x38: empty override of the update-time notification. The base
// frame has nothing to publish when it is updated; the derived frames that do
// override the slot.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase12NotifyUpdateEv
//
// Pin record respelled: was _ZN9NetAppLib6System15NetAppFrameBase8vfunc_14Ev.
#include <NetAppLib/System/NetAppFrameBase.h>

namespace NetAppLib
{
namespace System
{
    void NetAppFrameBase::NotifyUpdate() {}
} // namespace System
} // namespace NetAppLib
