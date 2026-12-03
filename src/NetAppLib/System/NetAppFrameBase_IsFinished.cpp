// NetAppLib::System::NetAppFrameBase::IsFinished @ 0x004003f4 (retail span
// 0x004003f4..0x004003fc, 8 bytes).
// The +0x18 slot reports that the frame has no work in flight: the base frame
// never starts a step, so the answer is a constant false.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase10IsFinishedEv
#include <NetAppLib/System/NetAppFrameBase.h>

bool NetAppLib::System::NetAppFrameBase::IsFinished()
{
    return false;
}
