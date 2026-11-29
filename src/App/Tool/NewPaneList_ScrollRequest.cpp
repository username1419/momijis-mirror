// App::Tool::NewPaneList::ScrollRequest @ 0x002d2c58 (68-byte retail span,
// 0x002d2c58..0x002d2c9c; no literal pool).
// Slot 0x5c of the pane list: hands the widget and this row's scroll offset to
// the scroll controller's slot 7 (+0x1c), clears the +0x12f byte and reports that
// the event was consumed.
//
// Image symbol: _ZN3App4Tool11NewPaneList8ScrollRequestEi
//
// Lane: exact, with the TU-local view vfunc_22 uses. include/App/Tool/
// NewPaneList.h documents the fields at their retail offsets while a C++ member
// access lands 4 bytes further along (its m_uiView covers the vptr), so the body
// reads a view struct and calls the controller through its own table view.
#include <nn/types.h>

namespace
{
// Slot 7 (+0x1c) of the scroll controller at +0xb8: scrolls the widget to an
// offset.
struct ScrollCtrlVtable
{
    u32 m_dw00[7];                                                        // 0x00..0x1b, slots 0..6
    void (*m_pVfunc7)(void* pCtrl, void* pWidget, s32 param, s32 offset); // 0x1c
};

struct ScrollCtrlView
{
    ScrollCtrlVtable* m_pVtable; // 0x00
};

// App::Tool::NewPaneList up to the byte this slot clears.
struct NewPaneListView
{
    u8 m_unk00[0x90];              // 0x00..0x8f
    void* m_pWidget;               // 0x90, this of the list-widget virtuals
    u8 m_unk94[8];                 // 0x94..0x9b
    s32 m_index;                   // 0x9c
    f32 m_scroll;                  // 0xa0, current scroll value
    u8 m_unkA4[0x14];              // 0xa4..0xb7
    ScrollCtrlView* m_pScrollCtrl; // 0xb8
    u8 m_unkBc[0x73];              // 0xbc..0x12e
    u8 m_unk12f;                   // 0x12f, cleared on every call
};
} // namespace

extern "C" s32 _ZN3App4Tool11NewPaneList8ScrollRequestEi(NewPaneListView* pPaneList, s32 param)
{
    pPaneList->m_pScrollCtrl->m_pVtable->m_pVfunc7(pPaneList->m_pScrollCtrl, pPaneList->m_pWidget, param,
                                                   (s32)pPaneList->m_scroll + pPaneList->m_index);
    pPaneList->m_unk12f = 0;
    return 2;
}
