// app::tool::InfoWindowBookType text-box-pane accessor @ 0x004b5730 (8-byte retail
// span, 0x004b5730..0x004b5738).
//
// Load the layout object at +0x4 and tail call its text-box-pane finder
// (0x004b6004) with the caller's id.
//
// Image symbol: func_004b5730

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

extern "C" nw::lyt::Pane* func_004b6004(void* pLayout, u32 id);

extern "C" nw::lyt::Pane* func_004b5730(LayoutHolder* pThis, u32 id)
{
    return func_004b6004(pThis->m_pLayout04, id);
}
