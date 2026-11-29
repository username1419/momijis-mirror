#ifndef MOMIJIS_APP_TOOL_INFOWINDOWBASE_H
#define MOMIJIS_APP_TOOL_INFOWINDOWBASE_H

#include <nn/types.h>

#include <app/ui/UIView.h>

// app::tool::InfoWindowBase (RTTI index 1094, typeinfo 0x00624e64), 0xa0 bytes.
// Base chain: app::ui::UIView
// vtables: 0x006469e8
// Ghidra struct extent 0x9d, alignment 4.
namespace app
{
namespace tool
{
// gfl2::lyt::Pane has no header in this tree and the window only touches the two
// state bits at +0x44, so the pane at +0x98 is reached through this view.
struct PaneStatus
{
    u8 m_unk00[0x44];
    u8 bUnk44;
};

class InfoWindowBase: public app::ui::UIView
{
public:
    // Slots 0x00..0x50 belong to the inherited app::ui::UIView / UIResponder.
    virtual ~InfoWindowBase();                   // +0x14 complete / +0x18 deleting
    virtual void Update();                       // +0x34 0x002f5afc _ZN3app4tool14InfoWindowBase6UpdateEv
    virtual void Draw(s32 display);              // +0x38 0x002f5af4 _ZN3app4tool14InfoWindowBase4DrawEv
    virtual void ProcessState();                 // +0x54 0x002f5b74 _ZN3app4tool14InfoWindowBase12ProcessStateEv
    virtual void vfunc_22();                     // +0x58 pure (0x00103e62)
    virtual void vfunc_23();                     // +0x5c pure (0x00103e62)
    virtual void OnSetInputEnabled();                     // +0x60 pure (0x00103e62)
    virtual void IsButtonAnimation();                     // +0x64 pure (0x00103e62)
    virtual void SetButtonSelectSe(u8 value);             // +0x68 0x002f5c48 _ZN3app4tool14InfoWindowBase8SetButtonSelectSeEh
    virtual void DrawLytWk();                     // +0x6c 0x002f5af8 _ZN3app4tool14InfoWindowBase8DrawLytWkEv
    virtual void OnRemoveChild();                     // +0x70 pure (0x00103e62)
    virtual void WaitForRelease();               // +0x74 0x002f5c50 _ZN3app4tool14InfoWindowBase14WaitForReleaseEv
    virtual void vfunc_30();                     // +0x78 pure (0x00103e62)
    virtual void vfunc_31();                     // +0x7c pure (0x00103e62)
    void SetBgVisible(u8);                       // 0x002f597c

private:
    u8 m_unk4[0x7c];                             // 0x04..0x7f
    void* m_pUnk80;                              // 0x80, cleared once creation is done
    u8 m_unk84[0x4];                             // 0x84..0x87
    void* m_pDataManager;                        // 0x88 app::tool::InfoWindowDataManager
    u8 m_unk8c;                                  // 0x8c
    u8 m_bUnk8d;                                 // 0x8d state: 1 = waiting, 2 = creating, 3 = done
    u8 m_unk8e[0x0a];                            // 0x8e..0x97
    PaneStatus* m_pPane98;                       // 0x98
    u8 m_bUnk9c;                                 // 0x9c ORed into the pane's visibility bit
    u8 m_bUnk9d;                                 // 0x9d
    u8 m_unk9e[0x2];                             // 0x9e..0x9f
};

typedef char __size_check_InfoWindowBase[(sizeof(InfoWindowBase) == 0xa0) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_INFOWINDOWBASE_H
