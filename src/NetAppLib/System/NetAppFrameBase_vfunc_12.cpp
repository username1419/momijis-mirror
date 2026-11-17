// NetAppLib::System::NetAppFrameBase::OnInitComplete @ 0x00479d74 (4-byte
// retail span, 0x00479d74..0x00479d78, all code).
//
// Empty virtual slot: the frame reports nothing when its work has finished
// initialising, so only the frames that care override it.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase14OnInitCompleteEv
// (pin record respelled: was _ZN9NetAppLib6System15NetAppFrameBase8vfunc_12Ev)
#include <NetAppLib/System/NetAppFrameBase.h>

namespace NetAppLib
{
namespace System
{
    void NetAppFrameBase::OnInitComplete()
    {
    }
} // namespace System
} // namespace NetAppLib
