#ifndef MOMIJIS_APP_TOOL_PANELISTVIEW_H
#define MOMIJIS_APP_TOOL_PANELISTVIEW_H

#include <nn/types.h>

#include <app/ui/UIView.h>

namespace app
{
namespace tool
{
class PaneList;
class ScrollBar;

// app::tool::PaneListView (Ghidra struct /app/tool/PaneListView), 0x98 bytes.
// Base chain: app::ui::UIView at +0x00.  app::ui::UIInputListener is the second
// base at +0x80 (its non-virtual thunks live at 0x004c9a60..0x004c9abc); it is
// modelled as the plain vptr slot at +0x80 below because
// include/app/ui/UIInputListener.h declares no data, so inheriting it here would
// place the sub-object at +0x04 instead of retail's +0x80.  Distances in this
// header are from the vptr, the same convention as the other view headers.
//
// Own slots (+0x14..+0x18 are the inherited destructor pair):
//   +0x34 Update                              0x002f2cac
//   +0x38 Draw(s32)                           0x002f2ca8
//   +0x54 vfunc_21                            0x002f2aa4
//   +0x58 vfunc_22 -> 1                       0x002f2c90
//   +0x5c vfunc_23 -> 1                       0x002f2c88
//   +0x60 vfunc_24                            0x002f2c98
//   +0x64 vfunc_25                            0x002f2ca4
//   +0x68 vfunc_26 empty                      0x002f2ca0
//   +0x6c vfunc_27                            0x002f2a80
//   IsButtonAnimation() (UIResponder slot)    0x004a9584
class PaneListView: public app::ui::UIView
{
public:
    virtual ~PaneListView();        // +0x14 complete / +0x18 deleting (0x002f2dcc / 0x002f2dbc)
    virtual void Update();          // +0x34
    virtual void Draw(s32 display); // +0x38
    virtual void SetPaneListInputFlags();        // +0x54
    virtual u32 vfunc_22();         // +0x58, returns the constant 1
    virtual u32 vfunc_23();         // +0x5c, returns the constant 1
    virtual void vfunc_24();        // +0x60
    virtual void vfunc_25();        // +0x64
    virtual void vfunc_26();        // +0x68
    virtual u32 SetPaneListRequestFlags();         // +0x6c, sets the two PaneList flags and returns 1
    virtual bool IsButtonAnimation() const; // UIResponder +0x20

private:
    u8 m_unk04[0x7c];             // 0x04..0x7f
    u8 m_unk80[0x4];              // 0x80 UIInputListener sub-object (vptr only)
    void* m_pHeap;                // 0x84
    PaneList* m_pPaneList;        // 0x88
    ScrollBar* m_pScrollBar;      // 0x8c
    void* m_pListener;            // 0x90
    bool m_bUnk94;                // 0x94
    u8 m_unk95[0x3];              // 0x95..0x97
};

typedef char __size_check_PaneListView[(sizeof(PaneListView) == 0x98) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_PANELISTVIEW_H
