#ifndef MOMIJIS_APP_TOOL_SCROLLPANEMANAGER_H
#define MOMIJIS_APP_TOOL_SCROLLPANEMANAGER_H

#include <nn/types.h>

#include <app/ui/UIView.h>
#include <gfl2/math/TransLiner_float_.h>
#include <nw/ut/internal/LinkListImpl.h>

// app::tool::ScrollPaneManager (RTTI index 1107, typeinfo 0x00624f20), 0x158 bytes.
// Base chain: app::ui::UIView, app::ui::UIInputListener
// vtables: 0x00646cd0, 0x00646d40
// Ghidra struct extent 0x156, alignment 4.
class ButtonManager;
class FUN_002fbba0;
class MenuCursor;

namespace app
{
namespace tool
{
class ScrollPaneManager: public app::ui::UIView
{
public:
    // Slots 0x00..0x50 belong to the inherited app::ui::UIView / UIResponder.
    // The secondary vmi base app::ui::UIInputListener has its own vtable at
    // 0x00646d40 for the subobject at +0x80; its slots (vfunc_0..vfunc_6) are
    // thunks into vfunc_21..vfunc_24 and are not redeclared here.
    virtual ~ScrollPaneManager();                // +0x14 complete / +0x18 deleting
    virtual void Update();                       // +0x34 0x002fd344 _ZN3app4tool17ScrollPaneManager6UpdateEv
    virtual void Draw(s32 display);              // +0x38 0x002fd340 _ZN3app4tool17ScrollPaneManager4DrawEv
    virtual void SelectItem();                     // +0x54 0x002fcde4 _ZN3app4tool17ScrollPaneManager10SelectItemEi
    virtual void SetCursorPosition();                     // +0x58 0x002fb704 _ZN3app4tool17ScrollPaneManager17SetCursorPositionEii
    virtual void OnTouchAction();                     // +0x5c 0x002fb7e4 _ZN3app4tool17ScrollPaneManager13OnTouchActionEPvi
    virtual void DeselectItem();                     // +0x60 0x002fd0b8 _ZN3app4tool17ScrollPaneManager12DeselectItemEi
    void SetInputEnabled(u8);                    // 0x002fc470
    void FUN_002fc4a0(void);                     // 0x002fc4a0
    u32 FUN_002fc618(void);                      // 0x002fc618
    void SetInputKeyEnabled(u8);                 // 0x002fcf6c
    void SetVisibleMenuCursor(u8);               // 0x002fd094
    void GetScrollMax(void);                     // 0x004aa048
    void GetScrollValue(void);                   // 0x004aa14c
    void FUN_004aa154(void);                     // 0x004aa154
    void GetState(void);                         // 0x004aa1f0

private:
    u8 m_unk4[0xc];                              // 0x4
    ButtonManager * m_unk10;                     // 0x10
    u8 m_unk14[0x6c];                            // 0x14
    void * m_unk80;                              // 0x80
    s32 m_unk84;                                 // 0x84
    u8 m_unk88[0x8];                             // 0x88
    s32 m_unk90;                                 // 0x90
    u32 m_unk94;                                 // 0x94
    u32 m_unk98;                                 // 0x98
    s32 m_unk9c;                                 // 0x9c
    s32 m_unka0;                                 // 0xa0
    s32 m_unka4;                                 // 0xa4
    s16 m_unka8;                                 // 0xa8
    s16 m_unkaa;                                 // 0xaa
    s16 m_unkac;                                 // 0xac
    s16 m_unkae;                                 // 0xae
    s16 m_unkb0;                                 // 0xb0
    u8 m_unkb2[0xa];                             // 0xb2
    s16 m_unkbc;                                 // 0xbc
    u8 m_unkbe[0x6];                             // 0xbe
    MenuCursor * menuCursor;    // 0xc4
    u8 m_unkc8[0x8];                             // 0xc8
    u8 m_unkd0[0x4];                             // 0xd0
    FUN_002fbba0 * m_unkd4;                      // 0xd4
    u8 m_unkd8[0x8];                             // 0xd8
    u8 m_unke0[0x8];                             // 0xe0
    gfl2::math::TransLiner_float_ m_unke8;       // 0xe8
    u8 m_unkec[0x1a];                            // 0xec
    s16 m_unk106;                                // 0x106
    f32 m_unk108;                                // 0x108
    f32 m_unk10c;                                // 0x10c
    f32 m_unk110;                                // 0x110
    f32 m_unk114;                                // 0x114
    f32 m_unk118;                                // 0x118
    f32 m_unk11c;                                // 0x11c
    f32 m_unk120;                                // 0x120
    u8 m_unk124[0xd];                            // 0x124
    bool menuCursorVisible;    // 0x131
    u8 m_unk132[0x2];                            // 0x132
    bool inputKeyEnabled;    // 0x134
    u8 m_unk135[0x3];                            // 0x135
    nw::ut::internal::LinkListImpl m_unk138;     // 0x138
    u8 m_unk13c[8];                              // 0x13c
    u8 m_unk144[0x12];                           // 0x144
    u8 m_unk156[0x2];                            // 0x156
};

typedef char __size_check_ScrollPaneManager[(sizeof(ScrollPaneManager) == 0x158) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_SCROLLPANEMANAGER_H
