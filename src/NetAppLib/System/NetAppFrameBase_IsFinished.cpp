// NetAppLib::System::NetAppFrameBase::IsFinished @ 0x004003f4 (retail span
// 0x004003f4..0x004003fc, 8 bytes).
// The +0x18 slot reports that the frame has no work in flight: the base frame
// never starts a step, so the answer is a constant false.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase10IsFinishedEv
//
// include/NetAppLib/System/NetAppFrameBase.h names this slot IsFinished, whose
// mangling is not the pinned IsFinished symbol, and declares it void; the class is
// restated here with the slot under its image name, an earlier virtual that keeps
// the definition off the key-function slot, and the boolean return retail leaves
// in r0.
#include <nn/types.h>

namespace NetAppLib
{
namespace System
{
    class NetAppFrameBase
    {
    public:
        virtual ~NetAppFrameBase(); // +0x00
        virtual void InitFunc();    // +0x08
        virtual bool IsFinished();     // +0x18
    };

    bool NetAppFrameBase::IsFinished()
    {
        return false;
    }
} // namespace System
} // namespace NetAppLib
