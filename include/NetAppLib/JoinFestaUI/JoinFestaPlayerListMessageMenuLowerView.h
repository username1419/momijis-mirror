#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTMESSAGEMENULOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTMESSAGEMENULOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView (vtable
// 0x0064dc90; secondary vtables 0x0064dcfc @+0xa0, 0x0064dd10 @+0xa4).
// Festival Plaza player-list message menu; owns five StrBufs ending at +0x108.
//   +0x14 vfunc_5   0x0046f860  complete destructor
//   +0x18 vfunc_6   0x0046f7f0  deleting destructor
//   +0x38 Draw  0x0046f70c  empty
//   +0x58 OnLayoutPaneEvent  0x0046f0c4  menu animation state setter (0/3/4/2)
//   +0x5c AddItems  0x0046f1e0  fill the menu window with the entries
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaPlayerListMessageMenuLowerView
        {
        public:
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void Draw();  // +0x38
            virtual int  OnLayoutPaneEvent(int state);  // +0x58
            virtual void AddItems(void* pMenu);  // +0x5c
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTMESSAGEMENULOWERVIEW_H
