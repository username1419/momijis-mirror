#ifndef MOMIJIS_APP_FIELDMENU_PLAYDATA_H
#define MOMIJIS_APP_FIELDMENU_PLAYDATA_H

#include <nn/types.h>

// App::FieldMenu::PlayData, the field menu's session state: the cursor and ride
// positions, the Rotom report's talk counters and its request flags.
//
// No Ghidra struct or typeinfo names this class; the layout below is only the set
// of offsets its accessors touch, every one of them pinned by the accessor named
// in the trailing comment.
namespace App
{
namespace FieldMenu
{
    class PlayData
    {
    public:
        PlayData();                                // 0x002ed548
        virtual ~PlayData(); // +0x00 complete, +0x04 deleting

        u16 GetCursorPos();                       // 0x002ed308
        void SetCursorPos(u32 pos);               // 0x002ed310
        void InitRotomTouch();                     // 0x002ed320
        s8 GetEndInputMode();                      // 0x002ed330
        void SetEndInputMode(bool end);            // 0x002ed338
        void SetSelectRideID(u32 rideId);          // 0x002ed384
        u8 GetRideCursorPos();                     // 0x002ed38c
        void SetRideCursorPos(u32 pos);            // 0x002ed3b4
        u32 IsRotomTalkDiffTime();                 // 0x002ed3d8
        void ResetRotomTalkDiffTime();             // 0x002ed3f0
        s8 IsRotomRequestEvolution();              // 0x002ed460
        void SetRotomReportTalkEnable(bool enable); // 0x002ed4e8
        void SetRotomRequestEvolution(bool evolve); // 0x002ed500
        s8 IsEndContinueRotomMessage();            // 0x002ed508
        void SetEndContinueRotomMessage();         // 0x002ed524
        void SetRotomTouchFriendshipUpFlag(bool up); // 0x002ed530

    private:
        u16 m_cursorPos;                   // 0x04, Get/SetCursorPos
        u8 m_rideCursorPos;                // 0x06, Get/SetRideCursorPos
        u8 m_selectRideId;                 // 0x07, SetSelectRideID
        u32 aUnk08[16];                    // 0x08..0x47, eight {0x7fffffff, 0xffffffff} pairs
        s8 m_endContinueRotomMessage;      // 0x48, Is/SetEndContinueRotomMessage
        s8 m_endInputMode;                 // 0x49, Get/SetEndInputMode
        u8 m_unk4a[0xe];                   // 0x4a..0x57
        u8 m_unk58;                        // 0x58, InitRotomTouch
        u8 m_unk59;                        // 0x59, InitRotomTouch
        u8 m_rotomTouchFlags;              // 0x5a, bit 0 friendship up
        u8 m_rotomTalkFlags;               // 0x5b, bits 0..6 talk diff time, bit 7 report talk enable
        u32 dwUnk5c;                       // 0x5c
        u32 dwUnk60;                       // 0x60
        u32 dwUnk64;                       // 0x64
        s8 m_rotomRequestEvolution;        // 0x68, Is/SetRotomRequestEvolution
    };
} // namespace FieldMenu
} // namespace App

#endif // MOMIJIS_APP_FIELDMENU_PLAYDATA_H
