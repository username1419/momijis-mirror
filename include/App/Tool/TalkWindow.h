#ifndef MOMIJIS_APP_TOOL_TALKWINDOW_H
#define MOMIJIS_APP_TOOL_TALKWINDOW_H

#include <nn/types.h>

namespace App
{
    namespace Tool
    {
        // Typeinfo 0x006249f8. Three sub-vtables: the primary one for the
        // app::ui::UIView base (0x00645848), app::ui::UIInputListener at 0x80
        // (0x006458c0) and print::MsgCallback at 0x84 (0x006458e4). None of the
        // three base classes is ported yet, so their parts are opaque here.
        class TalkWindow // : public app::ui::UIView,
                         //   public app::ui::UIInputListener,
                         //   public print::MsgCallback
        {
            u8 m_uiView[0x80];     // 0x0..0x7f   app::ui::UIView
            u8 m_inputListener[4]; // 0x80..0x83  app::ui::UIInputListener
            u8 m_msgCallback[4];   // 0x84..0x87  print::MsgCallback
            u32 m_layoutWkId;      // 0x88
            u8 m_unk8c[8];         // 0x8c..0x93
            u8 m_state;            // 0x94, message state machine
            u8 m_unk95[0x1b];      // 0x95..0xaf
            u8 m_mode;             // 0xb0
            u8 m_printState;       // 0xb1
            u8 m_unkb2[7];         // 0xb2..0xb8
            bool m_bShown;         // 0xb9
            u8 m_unkba[2];         // 0xba..0xbb
            u8 m_unkbc;            // 0xbc
            u8 m_unkbd[3];         // 0xbd..0xbf
            u32 m_soundHandle;     // 0xc0

        public:
            virtual ~TalkWindow();
            virtual void Update();                  // slot 0x34
            virtual void Draw(s32 display);         // slot 0x38
            virtual void StopMessageVoice();         // slot 0x54
            virtual void vfunc_22();                // slot 0x58
            virtual bool vfunc_23(void* pButton);   // slot 0x5c
            virtual void AdvanceMessageState();     // slot 0x60
            virtual void NoOp25();                  // slot 0x64
            virtual bool ProcessMessageSound(int mode); // slot 0x68
            virtual bool ProcessMessageSoundCallback(int mode); // print::MsgCallback slot 0
            virtual bool IsButtonTrigger(void* pButton); // UIInputListener slot 6
        };
    }
}

#endif // MOMIJIS_APP_TOOL_TALKWINDOW_H
