// gfl2::ui::Device::RawStateEquals @ 0x004b50ac (60-byte retail span, 0x004b50ac..0x004b50e8).
//
// Default raw-state compare: the implementer's record size (its slot 4) is used
// to compare the channel A current and previous raw buffers. Button overrides it
// to add a non-zero test on top of the compare.
//
// Image symbol: _ZN4gfl22ui6Device14RawStateEqualsEv
#include <gfl2/ui/Device.h>
#include <gfl2/ui/DeviceImplementer.h>

extern "C"
{
    s32 func_00100c78(const void* pLeft, const void* pRight, u32 size); // memcmp
}

namespace gfl2
{
namespace ui
{
    bool Device::RawStateEquals(void)
    {
        return func_00100c78(this->pRawCurrentA, this->pRawPreviousA, this->pDeviceImplementer->vfunc_4()) == 0;
    }

} // namespace ui
} // namespace gfl2
