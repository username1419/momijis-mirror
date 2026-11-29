// App::Tool::NewPaneList::ScrollToItem @ 0x002d1a98 (108-byte retail span,
// 0x002d1a98..0x002d1b04).
// Slot 0x58 of the pane list: sets the list widget's cursor flag, clears the
// +0x12f byte and, while the list is scrollable, forwards the widget's scroll
// delta for this index to the scroll controller as an offset from the current
// scroll value.
//
// Image symbol: _ZN3App4Tool11NewPaneList8ScrollToItemEi
//
// Lane: exact. The pin's arity is already right (`Ei`), so the C-linkage
// definition carries the object first and that one argument behind it and the
// name is unchanged. It is a C-linkage definition rather than a member one
// because include/App/Tool/NewPaneList.h documents the fields at their retail
// offsets while a C++ member access lands 4 bytes further along (its m_uiView
// covers the vptr), so the body reads a TU-local view. The two collaborators at
// +0xe4 and +0xb8 have no headers, so their slots are called through TU-local
// table views.
#include <nn/types.h>

namespace
{
// Slot 6 (+0x18) of the widget at +0xe4: returns the scroll delta for an index.
struct ListWidgetVtable
{
    u32 m_dw00[6];                              // 0x00..0x17, slots 0..5
    s32 (*m_pVfunc6)(void* pWidget, s32 index); // 0x18
};

struct ListWidgetView
{
    ListWidgetVtable* m_pVtable; // 0x00
};

// Slot 2 (+0x08) of the scroll controller at +0xb8: applies an offset.
struct ScrollCtrlVtable
{
    u32 m_dw00[2];                              // 0x00..0x07, slots 0..1
    void (*m_pVfunc2)(void* pCtrl, s32 offset); // 0x08
};

struct ScrollCtrlView
{
    ScrollCtrlVtable* m_pVtable; // 0x00
};

// App::Tool::NewPaneList up to the byte this slot clears.
struct NewPaneListView
{
    u8 m_unk00[0xa0];    // 0x00..0x9f
    f32 m_scroll;        // 0xa0, current scroll value
    u8 m_unkA4[0x14];    // 0xa4..0xb7
    void* m_pScrollCtrl; // 0xb8
    u8 m_unkBc[0x1f];    // 0xbc..0xda
    u8 m_bScrollable;    // 0xdb
    u8 m_unkDc[0x08];    // 0xdc..0xe3
    void* m_pObjE4;      // 0xe4, the list widget the cursor flag goes to
    u8 m_unkE8[0x47];    // 0xe8..0x12e
    u8 m_unk12f;         // 0x12f, cleared on every call
};
} // namespace

// Identity unknown: (widget, flag) shows or hides the widget's cursor.
extern "C" u32 func_002d6680(void* pWidget, s32 flag);

extern "C" s32 _ZN3App4Tool11NewPaneList8ScrollToItemEi(NewPaneListView* pPaneList, s32 param)
{
    func_002d6680(pPaneList->m_pObjE4, 1);
    pPaneList->m_unk12f = 0;
    if (pPaneList->m_bScrollable)
    {
        ListWidgetView* pWidget = (ListWidgetView*)pPaneList->m_pObjE4;
        ScrollCtrlView* pScrollCtrl = (ScrollCtrlView*)pPaneList->m_pScrollCtrl;
        s32 delta = pWidget->m_pVtable->m_pVfunc6(pWidget, param);
        s32 scroll = pPaneList->m_scroll;
        s32 offset = delta + scroll;
        pScrollCtrl->m_pVtable->m_pVfunc2(pScrollCtrl, offset);
    }
    return 0;
}
