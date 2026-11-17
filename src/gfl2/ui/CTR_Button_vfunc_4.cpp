// gfl2::ui::CTR_Button::vfunc_4 @ 0x004b3ffc (8-byte retail span, 0x004b3ffc..0x004b4004).
//
// Reports the size in bytes of one raw button record: the HID key word, so a
// single u32. Device::RawStateEquals and the state-buffer setup in Device's
// constructor read it to size the channel buffers.
//
// Image symbol: _ZN4gfl22ui10CTR_Button7vfunc_4Ev
#include <gfl2/ui/CTR_Button.h>

namespace gfl2
{
namespace ui
{
    u32 CTR_Button::vfunc_4(void)
    {
        return 4;
    }

} // namespace ui
} // namespace gfl2
