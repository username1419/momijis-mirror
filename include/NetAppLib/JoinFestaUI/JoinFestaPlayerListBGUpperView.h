#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTBGUPERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTBGUPERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaPlayerListBGUpperView (vtable 0x0064d868):
// the background pane of the Festival Plaza player list's upper screen.
//   +0x14 CallbackFuncOnButtonSelected   0x00469ba0  destructor thunk (b 0x0047c608)
//   +0x18 CallbackFuncOnButtonLongPressed   0x00469b90  deleting destructor thunk
//   +0x38 Draw  0x00469b10  submits the BG pane
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaPlayerListBGUpperView
        {
        public:
            virtual void CallbackFuncOnButtonSelected();   // +0x14
            virtual void CallbackFuncOnButtonLongPressed();   // +0x18
            virtual void Draw(void* pParam);  // +0x38
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTBGUPERVIEW_H
