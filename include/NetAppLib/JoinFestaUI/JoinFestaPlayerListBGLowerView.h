#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTBGLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTBGLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaPlayerListBGLowerView (typeinfo
// 0x0062761c, vtable 0x0064d604): the background pane of the Festival Plaza
// player list. Its own slots are the BG-pane submit at +0x34 and the
// second-base destructor pair at +0x14/+0x18.
//   +0x14 vfunc_5   0x00469b0c  destructor thunk (b 0x0047c608)
//   +0x18 vfunc_6   0x00469afc  deleting destructor thunk
//   +0x34 vfunc_14  0x00469a80  draws the BG pane
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaPlayerListBGLowerView
        {
        public:
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_14(void* pParam);  // +0x34
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTBGLOWERVIEW_H
