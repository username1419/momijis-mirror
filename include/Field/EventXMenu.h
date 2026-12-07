#ifndef MOMIJIS_FIELD_EVENTXMENU_H
#define MOMIJIS_FIELD_EVENTXMENU_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventXMenu (typeinfo 0x00626704, vtables 0x00649b68 and 0x00649b98) :
// GameSys::GameEvent plus the Field::EventXMenuListener base at +0x18. It is the
// field menu that dispatches the event scripts selected in the field.
//   +0x00 ~EventXMenu                     0x0037cbd4 (-> GameSys::GameEvent dtor 0x0040705c)
//   +0x04 deleting variant                0x0037cbc4
//   +0x08 IsReady (returns 1)             0x0037c794
//   +0x0c Start (menu id -> BGM/SE)        0x0037c79c
//   +0x10 Update (update/dispatch)       0x0037c808
//   +0x14 Finish (GameManager lookup)    0x003b79c0
//   +0x18 vfunc_6 inherited from GameSys::GameEvent  0x00407024
//   +0x1c MarkEventFinished (set flag +0x30)        0x0037c76c
//   +0x20 SetEventCommand (set +0x31)             0x0037c778
//   listener vtable (+0x18 subobject, offset-to-top -0x18):
//   +0x00 OnEventFinished (set flag +0x18)      0x004ccd04
//   +0x04 OnEventCommand (set +0x19)           0x004ccd10
namespace Field
{
    class EventXMenuListener
    {
    public:
        u8 m_flag18;                // 0x18
        u8 m_value19;               // 0x19
    };

    class EventXMenu
    {
    public:
        virtual ~EventXMenu();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);         // 0x8  returns 1
        virtual void MarkEventFinished();         // 0x1c sets the flag byte at +0x30
        virtual void SetEventCommand();         // 0x20 stores the byte argument at +0x31
        virtual void OnEventFinished();       // listener slot 0x0: flag byte at +0x18
        virtual void OnEventCommand();       // listener slot 0x4: byte argument at +0x19

    private:
        u8 m_unk4[0x14];            // 0x4
        EventXMenuListener m_listener18; // 0x18
        u8 m_unk1a[0x12];           // 0x1a
        u32 m_state2c;              // 0x2c
        u8 m_flag30;                // 0x30
        u8 m_value31;               // 0x31
        u8 m_unk32[2];              // 0x32
        u32 m_menuId34;             // 0x34
        u8 m_kind38;                // 0x38
    };
}

#endif // MOMIJIS_FIELD_EVENTXMENU_H
