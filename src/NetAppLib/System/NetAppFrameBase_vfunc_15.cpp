// NetAppLib::System::NetAppFrameBase::vfunc_15 @ 0x00479d80 (retail span
// 0x00479d80..0x00479d84, 4 bytes).
// The +0x3c slot is empty in the base frame: only frames that own a wireless
// switch answer the enable notification.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase8vfunc_15Ev
//
// include/NetAppLib/System/NetAppFrameBase.h names this slot
// OnWlanSwitchEnabled, whose mangling is not the pinned vfunc_15 symbol, so the
// class is restated here with the slot under its image name and an earlier
// virtual that keeps the definition off the key-function slot.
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
        virtual void vfunc_15();    // +0x3c
    };

    void NetAppFrameBase::vfunc_15() {}
} // namespace System
} // namespace NetAppLib
