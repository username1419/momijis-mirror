// app::tool::InfoWindowBookType picture-pane accessor @ 0x004b56f0 (8-byte retail
// span, 0x004b56f0..0x004b56f8).
//
// Same shape as the parts-pane lookup: load the layout object at +0x4 and tail
// call its pane finder (0x004b5ef8) with the caller's id.
//
// Image symbol: func_004b56f0

#include <nn/types.h>

namespace nw
{
namespace lyt
{
class Pane;
}
} // namespace nw

struct LayoutHolder
{
    u8 m_unk00[4];     // 0x00
    void* m_pLayout04; // 0x04 layout object
};

extern "C" nw::lyt::Pane* func_004b5ef8(void* pLayout, u32 id);

extern "C" nw::lyt::Pane* func_004b56f0(LayoutHolder* pThis, u32 id)
{
    return func_004b5ef8(pThis->m_pLayout04, id);
}
