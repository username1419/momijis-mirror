// app::tool::PaneListView::SetPaneListRequestFlags @ 0x002f2a80 (28-byte retail span,
// 0x002f2a80..0x002f2a9c).
// Vtable slot 0x6c: raises the pane list's two cursor-change flags at +0xd8 and
// +0xd9 and answers 1 so the caller stops walking the input chain.
//
// Image symbol: _ZN3app4tool12PaneListView8SetPaneListRequestFlagsEv
#include <app/tool/PaneList.h>
#include <app/tool/PaneListView.h>

namespace app
{
namespace tool
{
    u32 PaneListView::SetPaneListRequestFlags()
    {
        PaneList* pPaneList = m_pPaneList;
        u8 flag = 1;
        // PaneList's +0xd8/+0xd9 flags are private and unnamed in its header.
        *(u8*)((u8*)pPaneList + 0xd8) = flag;
        *(u8*)((u8*)m_pPaneList + 0xd9) = flag;
        return 1;
    }
} // namespace tool
} // namespace app
