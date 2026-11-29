#ifndef MOMIJIS_APP_TOOL_INFOWINDOWSHEETTYPE_H
#define MOMIJIS_APP_TOOL_INFOWINDOWSHEETTYPE_H

#include <nn/types.h>

#include <app/tool/InfoWindowBase.h>

// app::tool::InfoWindowSheetType (typeinfo 0x00624ef0), 0xd0 bytes.
// Base chain: app::tool::InfoWindowBase
// vtables: 0x00646e04
namespace app
{
namespace tool
{
class InfoWindowSheetType;

// app::tool::InfoWindowSheetTypeLocalListener (vtable 0x00646a2c), 0xc bytes.
// The button listener the window installs; it is polymorphic in retail, and the
// window only touches its state byte at +0x08.
class InfoWindowSheetTypeLocalListener
{
public:
    u8 m_unk00[4];                  // 0x00 vptr
    InfoWindowSheetType* m_pOwner;  // 0x04
    u8 bState;                      // 0x08, 1 = slide-out requested
};

class InfoWindowSheetType: public InfoWindowBase
{
public:
    // Slots 0x00..0x50 belong to the inherited app::ui::UIView / UIResponder.
    virtual ~InfoWindowSheetType();     // +0x14 complete / +0x18 deleting (0x00302fac / 0x00302f80)
    virtual void Update();              // +0x34 0x00302a40
    virtual void Draw(s32 display);     // +0x38 0x003029d0
    virtual void ProcessState();            // +0x54 0x00302ce0
    virtual void GetUnk6d();            // +0x58 0x004aa3c8
    virtual void IsActive();            // +0x5c 0x004aa3d0
    virtual void BeginClose();            // +0x60 0x003029bc BeginClose
    virtual void Reset();            // +0x64 0x00302778
    virtual void DrawLytWk();            // +0x6c 0x003029e4
    virtual void OnAddedToSuperView();            // +0x70 0x004aa3c0
    virtual void Create();            // +0x78 0x0030259c
    virtual void Release();            // +0x7c 0x00302970

private:
    u8 m_unkA0[0x18];                                // 0xa0..0xb7
    InfoWindowSheetTypeLocalListener* m_pLocalListener; // 0xb8
    u8 m_bUnkBc;                                     // 0xbc
    u8 m_unkBd[0x3];                                 // 0xbd..0xbf
    u32 m_dwUnkC0;                                   // 0xc0
    u8 m_bUnkC4;                                     // 0xc4
    u8 m_bUnkC5;                                     // 0xc5, set together with the listener state
    u8 m_unkC6[0x2];                                 // 0xc6..0xc7
    void* m_pTextBoxC8;                              // 0xc8
    void* m_pTextBoxCc;                              // 0xcc
};

typedef char __size_check_InfoWindowSheetType[(sizeof(InfoWindowSheetType) == 0xd0) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_INFOWINDOWSHEETTYPE_H
