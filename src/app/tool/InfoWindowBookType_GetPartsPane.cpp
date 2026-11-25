// app::tool::InfoWindowBookType parts-pane accessor @ 0x004b56b0 (8-byte retail
// span, 0x004b56b0..0x004b56b8).
//
// The book-type window forwards every pane lookup to the layout object it owns at
// +0x4: retail is `ldr r0,[r0,#4]; b 0x004b5c60`, i.e. one tail call with the id
// passed through.
//
// Image symbol: func_004b56b0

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

extern "C" nw::lyt::Pane* func_004b5c60(void* pLayout, u32 id);

extern "C" nw::lyt::Pane* func_004b56b0(LayoutHolder* pThis, u32 id)
{
    return func_004b5c60(pThis->m_pLayout04, id);
}
