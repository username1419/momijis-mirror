// gfl2::ui::CTR_Button::GetStateSize @ 0x004b4004 (8-byte retail span,
// 0x004b4004..0x004b400c). vtable slot 0x14.
//
// Reports the size in bytes of the state buffer the button implementer hands a
// caller: two 0x10-byte InputState records, the current frame and the previous
// one. The declaration in gfl2/ui/CTR_Button.h is non-virtual because that
// header models the vptr as a plain member, so the retail slot order stays in
// the vtable data.
//
// Image symbol: _ZN4gfl22ui10CTR_Button7GetStateSizeEv
#include <gfl2/ui/CTR_Button.h>

namespace gfl2
{
namespace ui
{
    u32 CTR_Button::GetStateSize(void)
    {
        return 0x20;
    }
} // namespace ui
} // namespace gfl2
