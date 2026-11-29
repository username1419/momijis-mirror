#ifndef MOMIJIS_NETAPPLIB_UI_NETAPPCURSORVIEW_H
#define MOMIJIS_NETAPPLIB_UI_NETAPPCURSORVIEW_H

#include <nn/types.h>

// NetAppLib::UI::NetAppCursorView (RTTI index 2062, typeinfo 0x00627ef8), 0x140 bytes.
// Base chain: NetAppLib::System::NetApplicationViewBase, app::ui::UIInputListener, app::tool::CursorController::IEventHandler
// vtables: 0x0064de1c, 0x0064de8c, 0x0064deb0
class Button;
class CursorController;
class G2DUtil;
class VectorDevice;

namespace NetAppLib
{
namespace UI
{
class NetAppCursorView
{
public:
    virtual void CallbackFuncOnButtonSelected(u32); // +0x00 0x002ede0c _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj
    virtual void CallbackFuncOnButtonLongPressed(u32); // +0x04 0x002ede44 _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj
    virtual void CallbackFuncOnButtonReleased();                      // +0x08 0x002f2f28 _ZN3app2ui11UIResponder7CallbackFuncOnButtonReleasedEv
    virtual void CallbackFuncOnButtonSelectedBeforeAnime(u32); // +0x0c 0x002edea8 _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj
    virtual void CallBackFuncOnButtonTouchTrigger(u32); // +0x10 0x002ede7c _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj
    virtual ~NetAppCursorView();                 // +0x14 0x0047411c _ZN9NetAppLib2UI16NetAppCursorViewD1Ev
    virtual void OnSetInputEnabled(u8);          // +0x1c 0x002eda88 _ZN3app2ui11UIResponder17OnSetInputEnabledEb
    virtual void IsButtonAnimation();            // +0x20 0x004a9154 _ZN3app2ui11UIResponder17IsButtonAnimationEv
    virtual void OnAddChild();                      // +0x24 0x002ee270 _ZN3app2ui6UIView10OnAddChildEv
    virtual void OnAddedToSuperView();                     // +0x28 0x002ee4f8 _ZN3app2ui6UIView8OnAddedToSuperViewEv
    virtual void OnRemoveChild();                     // +0x2c 0x002ee474 _ZN3app2ui6UIView8OnRemoveChildEv
    virtual void OnRemovedFromSuperView();                     // +0x30 0x002ee5a0 _ZN3app2ui6UIView8OnRemovedFromSuperViewEv
    virtual void Update(void);                   // +0x34 0x00473fe8 _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv
    virtual void Draw(u8);                       // +0x38 0x00473fc8 _ZN9NetAppLib2UI16NetAppCursorView4DrawEv
    virtual void SetVisible(bool);              // +0x3c 0x002ee274 _ZN3app2ui6UIView10SetVisibleEb
    virtual void IsVisible();                   // +0x40 0x004a9260 _ZN3app2ui6UIView9IsVisibleEv
    virtual void IsDrawing(void);                // +0x44 0x004c7404 _ZN9NetAppLib2UI16NetAppCursorView9IsDrawingEv
    virtual void CreateNumFont();                     // +0x48 0x002ee59c _ZN3app2ui6UIView8CreateNumFontEv
    virtual void Initalize2D();                 // +0x4c 0x002ee290 _ZN3app2ui6UIView11Initalize2DEPvS2_jS2_jS2_jii
    virtual void DoInputAction();               // +0x50 0x002ee3b4 _ZN3app2ui6UIView13DoInputActionEv
    virtual void Create2DOneLayout();           // +0x54 0x0047c380 _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEP19ApplicationWorkBaseijfhPNS_7Message14MessageUtilityEj
    // Retail reads the pane id in r1; the image pins the slot as `...Ev`, so the
    // declaration keeps the parameter and the TU stays asm.
    virtual void OnLayoutPaneTouchTriggerEvent(u32); // +0x58 0x00473f78 _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj
    virtual void OnKeyAction(Button * param_1, VectorDevice * param_2, VectorDevice * param_3); // +0x5c 0x0047396c _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEP6ButtonP12VectorDeviceS5_
    virtual void CursorController_OnEvent(CursorController * param_1, u8); // +0x60 0x00473f34 _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEP16CursorControllerh
    void SetCursorVisible(bool param_1);         // 0x002fa154
    void CreateCursor(s32 param_1, u32 param_2, u32 param_3); // 0x00473ad0
    void ReleaseCursor(void);                    // 0x00473da4
    void SetCusorPosPanes(void * param_1, u32 * param_2, s32 param_3); // 0x00473df8
    void CursorMoveToIndex(u32 param_1);         // 0x00473ebc
    void CursorMoveToButton(u32 param_1);        // 0x00473ed4
    void SetCursorController(CursorController * param_1); // 0x00473f24

private:
    // vptr at +0x0
    u8 m_unk4[0xc];                              // 0x4
    u8 m_unk10[0x50];                            // 0x10
    G2DUtil * m_unk60;                           // 0x60
    u8 m_unk64[0x8];                             // 0x64
    s32 * m_unk6c;                               // 0x6c
    u8 m_unk70[0x8];                             // 0x70
    s32 m_unk78;                                 // 0x78
    u8 m_unk7c[0x24];                            // 0x7c
    s32 m_unka0;                                 // 0xa0
    s32 m_unka4;                                 // 0xa4
    s32 m_unka8;                                 // 0xa8
    u8 m_unkac[0x60];                            // 0xac
    CursorController * m_pCursorController;      // 0x10c
    u8 m_unk110[0x8];                            // 0x110
    u32 * m_pPaneIds;                            // 0x118  OnLayoutPaneTouchTriggerEvent
    u32 m_nPaneIdCount;                          // 0x11c
    bool m_unk120;                               // 0x120
    u8 m_unk121[0x1f];                           // 0x121
};

typedef char __size_check_NetAppCursorView[(sizeof(NetAppCursorView) == 0x140) ? 1 : -1];
}
}

#endif // MOMIJIS_NETAPPLIB_UI_NETAPPCURSORVIEW_H
