#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTPLAYERINFOUPPERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTPLAYERINFOUPPERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaPlayerListPlayerInfoUpperView (vtable
// 0x0064db68). Upper screen: one player's info; owns a StrBuf at +0xa4.
//   +0x14 CallbackFuncOnButtonSelected   0x0046d530  complete destructor (not ported: its csv span
//                               also holds the unsplit function at 0x0046d550)
//   +0x18 CallbackFuncOnButtonLongPressed   0x0046d50c  deleting destructor
//   +0x38 Draw  0x0046d418  submit the info pane, mirror flag +0xc8 into
//                               the player-icon pane's +0x44 bit 0
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaPlayerListPlayerInfoUpperView
        {
        public:
            virtual void CallbackFuncOnButtonSelected();   // +0x14
            virtual void CallbackFuncOnButtonLongPressed();   // +0x18
            virtual void Draw(void* pParam);  // +0x38
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTPLAYERINFOUPPERVIEW_H
