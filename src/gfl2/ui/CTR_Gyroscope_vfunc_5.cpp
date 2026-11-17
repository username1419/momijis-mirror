// gfl2::ui::DeviceImplementerForGyroscope::vfunc_5 @ 0x004b4bec (8-byte retail
// span, 0x004b4bec..0x004b4bf4): the raw gyroscope state size, 0x40 bytes. The
// slot is inherited by CTR_Gyroscope, which is why the two vtables share this
// address.
//
// Image symbol: _ZN4gfl22ui29DeviceImplementerForGyroscope7vfunc_5Ev
//
// The class is declared here because include/ is out of scope for this batch and
// no header carries the implementer base. It has no virtual function, so no TU
// emits _ZTVDeviceImplementerForGyroscope.
#include <nn/types.h>

namespace gfl2
{
namespace ui
{
    class DeviceImplementerForGyroscope
    {
    public:
        u32 vfunc_5(void);
    };

    u32 DeviceImplementerForGyroscope::vfunc_5(void)
    {
        return 64;
    }
} // namespace ui
} // namespace gfl2
