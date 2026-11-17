#ifndef MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWUTIL_H
#define MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWUTIL_H

#include <nn/types.h>

// App::FinderStudio::Static::ViewUtil (Ghidra struct /App/FinderStudio/Static/ViewUtil), 0x10 bytes, not polymorphic.
class ButtonManager;
class LytWk;
class Pane;
class Parts;
class TouchPanel;
class UIView;

namespace App
{
namespace FinderStudio
{
namespace Static
{
class ViewUtil
{
public:
    void SetPanePos(Pane * param_1, u8);         // 0x002ccb2c
    void GetPaneSize(Pane * param_1);            // 0x002ccb70
    void SetPaneSize(Pane * param_1, u8);        // 0x002ccbbc
    void SetPaneRotate(Pane * param_1, u8);      // 0x002ccbf8
    void IsButtonAction(void);                   // 0x002ccc3c
    void SetVisiblePane(Pane * pane, u8);        // 0x002ccc58
    void StartAnim(u8, u8, u8);                  // 0x002ccc98
    ButtonManager * GetButtonManager(void);      // 0x002eda00
    void IsAnimEnd(u8);                          // 0x00316d74
    void GetAnimFrame(u8);                       // 0x00317150
    void SetAnimFrame(u8, u8);                   // 0x003171c8
    void StopAnim(u8, u8);                       // 0x0031914c
    void GetPanePos(Pane * param_1);             // 0x004a8820
    void GetMultiResID(void);                    // 0x004a8854
    void GetPaneRotate(Pane * param_1);          // 0x004a8860
    void GetLytWk(void);                         // 0x004a8894
    void GetG2D(void);                           // 0x004a9174
    void IsTouchPane(TouchPanel * param_1, Pane * param_2); // 0x004aabec
    void IsTouchHoldPane(Pane * param_1);        // 0x004aad4c
    void IsTouchTriggerPane(Pane * param_1);     // 0x004aadec
    void GetParts(u8, Parts * param_2);          // 0x004b5678
    void GetPicture(u8, Parts * param_2);        // 0x004b56b8
    void GetTextBox(u8, Parts * param_2);        // 0x004b56f8
    void GetBounding(u8, Parts * param_2);       // 0x004b5738
    void GetPane(u8, Parts * param_2);           // 0x004b5778
    void GetTextureInfo(u8);                     // 0x004b57d0
    void GetLytRes(void);                        // 0x004b59cc

private:
    UIView * uiView;                             // 0x0
    LytWk * m_unk4;                              // 0x4
    u8 m_unk8[0x4];                              // 0x8
    s32 m_unkc;                                  // 0xc
};

typedef char __size_check_ViewUtil[(sizeof(ViewUtil) == 0x10) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWUTIL_H
