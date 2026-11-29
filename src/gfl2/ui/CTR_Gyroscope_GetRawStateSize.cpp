// gfl2::ui::DeviceImplementerForGyroscope::GetRawStateSize @ 0x004b4be4 (8-byte retail
// span, 0x004b4be4..0x004b4bec).
//
// Implementer slot 0x10: the size of one raw gyroscope sample, 64 bytes (a valid
// byte plus five 0xc-byte records). Device::Update reads it to size the sample
// buffers it hands the implementer. The same address is also entered through
// gfl2::ui::DeviceImplementerForGyroscope's vtable slot 0x10, so CTR_Gyroscope
// inherits this slot unchanged.
//
// Image symbol: _ZN4gfl22ui29DeviceImplementerForGyroscope7GetRawStateSizeEv
#include <nn/types.h>

namespace gfl2
{
namespace ui
{
    // No header models the implementer side of the gyroscope yet; the only member
    // this TU needs is the sample-size slot.
    class DeviceImplementerForGyroscope
    {
    public:
        u32 GetRawStateSize(void);
    };

    u32 DeviceImplementerForGyroscope::GetRawStateSize(void)
    {
        return 64;
    }
} // namespace ui
} // namespace gfl2
