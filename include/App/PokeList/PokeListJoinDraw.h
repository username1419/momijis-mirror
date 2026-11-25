#ifndef MOMIJIS_APP_POKELIST_POKELISTJOINDRAW_H
#define MOMIJIS_APP_POKELIST_POKELISTJOINDRAW_H

#include <nn/types.h>

// App::PokeList::PokeListJoinDraw (RTTI index 1056, typeinfo 0x00624c8c), 0x100 bytes.
// Base chain: App::PokeList::PokeListBaseDraw
// vtables: 0x0064616c, 0x006461f4
namespace App
{
namespace PokeList
{
// The pane draw object the join draw keeps at +0xd0. Only its flags byte is read
// by the button path; the rest of the object is not described anywhere yet.
struct PokeListPaneDraw
{
    u8 m_unk00[0x24];
    u8 bUnk24;   // 0x24
};

class PokeListJoinDraw
{
public:
    virtual void vfunc_0();       // +0x00 0x002ede0c _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj
    virtual void vfunc_1();       // +0x04 0x002ede44 _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj
    virtual void vfunc_2();       // +0x08 0x002f2f28 _ZN3app2ui11UIResponder7vfunc_2Ev
    virtual void vfunc_3();       // +0x0c 0x002edea8 _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj
    virtual void vfunc_4();       // +0x10 0x002ede7c _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj
    virtual ~PokeListJoinDraw();  // +0x14 0x002e9250 D1, +0x18 0x002e9240 D0
    virtual void vfunc_7();       // +0x1c 0x002eda88 _ZN3app2ui11UIResponder17OnSetInputEnabledEb
    virtual void vfunc_8();       // +0x20 0x004a9154 _ZN3app2ui11UIResponder17IsButtonAnimationEv
    virtual void vfunc_9();       // +0x24 0x002ee270 _ZN3app2ui6UIView10OnAddChildEv
    virtual void vfunc_10();      // +0x28 0x002ee4f8 _ZN3app2ui6UIView8vfunc_10Ev
    virtual void vfunc_11();      // +0x2c 0x002ee474 _ZN3app2ui6UIView8vfunc_11Ev
    virtual void vfunc_12();      // +0x30 0x002ee5a0 _ZN3app2ui6UIView8vfunc_12Ev
    virtual void vfunc_13();      // +0x34 0x002e859c _ZN3App8PokeList16PokeListBaseDraw8vfunc_13Ev
    virtual void vfunc_14();      // +0x38 0x002e84e8 _ZN3App8PokeList16PokeListBaseDraw4DrawEv
    virtual void vfunc_15();      // +0x3c 0x002ee274 _ZN3app2ui6UIView10SetVisibleEb
    virtual void vfunc_16();      // +0x40 0x004a9260 _ZN3app2ui6UIView9IsVisibleEv
    virtual void vfunc_17();      // +0x44 0x004a9244 _ZN3app2ui6UIView9IsDrawingEv
    virtual void vfunc_18(void);  // +0x48 0x002e8e5c _ZN3App8PokeList16PokeListJoinDraw8vfunc_18Ev
    virtual void vfunc_19();      // +0x4c 0x002ee290 _ZN3app2ui6UIView11Initalize2DEPvS2_jS2_jS2_jii
    virtual void vfunc_20();      // +0x50 0x002ee3b4 _ZN3app2ui6UIView13DoInputActionEv
    virtual void vfunc_21(void);  // +0x54 0x002e89bc _ZN3App8PokeList16PokeListJoinDraw15SetPaneMessagesEv
    virtual void vfunc_22(void);  // +0x58 0x002e8e84 _ZN3App8PokeList16PokeListJoinDraw7EndFuncEv
    virtual void vfunc_23(void);  // +0x5c 0x002e86d0 _ZN3App8PokeList16PokeListJoinDraw11UpdateStateEv
    virtual void vfunc_24(void);  // +0x60 0x002e91b8 _ZN3App8PokeList16PokeListJoinDraw8DrawListEi
    virtual void vfunc_25(void);  // +0x64 0x002e8efc _ZN3App8PokeList16PokeListJoinDraw11CreateDrawsEv
    virtual void vfunc_26(void);  // +0x68 0x002e8874 _ZN3App8PokeList16PokeListJoinDraw12SetupButtonsEPN3app4tool13ButtonManagerE
    virtual void vfunc_27(void);  // +0x6c 0x002e8a08 _ZN3App8PokeList16PokeListJoinDraw14CreateSubDrawsEv
    virtual void vfunc_28(void);  // +0x70 0x002e8904 _ZN3App8PokeList16PokeListJoinDraw8IsActiveEv
    virtual void vfunc_29(void);  // +0x74 0x002e8c18 _ZN3App8PokeList16PokeListJoinDraw19OnCursorPaneChangedEi
    virtual bool vfunc_30(void* pButton); // +0x78 0x002e87c4 OnButtonTrigger

private:
    // vptr at +0x0
    u8 m_unk4[0x84];                    // 0x4..0x87
    void* m_pSceneOwner;                // 0x88, non-NULL once a row is shown
    u8 m_unk8c[0x18];                   // 0x8c..0xa3
    void* m_pUiManager;                 // 0xa4 app::ui::UIManager
    u8 m_unkA8[0x20];                   // 0xa8..0xc7
    void* m_pPageDraw;                  // 0xc8 page sub view
    u8 m_unkCC[0x4];                    // 0xcc..0xcf
    PokeListPaneDraw* m_pMenuDraw;      // 0xd0 pane draw of the row
    u8 m_unkD4[0x1d];                   // 0xd4..0xf0
    bool m_unkf1;                       // 0xf1
    bool m_unkf2;                       // 0xf2
    bool m_unkf3;                       // 0xf3
    bool m_unkf4;                       // 0xf4
    bool m_unkf5;                       // 0xf5
    bool m_unkf6;                       // 0xf6
    u8 m_unkF7[0x9];                    // 0xf7..0xff
};

typedef char __size_check_PokeListJoinDraw[(sizeof(PokeListJoinDraw) == 0x100) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_POKELIST_POKELISTJOINDRAW_H
