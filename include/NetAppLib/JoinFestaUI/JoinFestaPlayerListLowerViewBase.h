#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTLOWERVIEWBASE_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTLOWERVIEWBASE_H

// NetAppLib::JoinFestaUI::JoinFestaPlayerListLowerViewBase (vtable
// 0x0064da40): common base of the Festival Plaza player-list lower screens; it
// owns the NetAppMenuCursor at +0xa4.
//   +0x14 vfunc_5   0x0046b798  complete destructor
//   +0x18 vfunc_6   0x0046b768  deleting destructor
//   +0x34 vfunc_13  0x0046b6d4  UIView::Update + menu cursor update
//   +0x38 vfunc_14  0x0046b68c  submit the pane and draw the menu cursor
//   +0x44 vfunc_17  0x004c73c8  !cursor.CanDestroy() || UIView::IsDrawing()
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaPlayerListLowerViewBase
        {
        public:
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_13();  // +0x34
            virtual void vfunc_14(void* pParam);  // +0x38
            virtual bool vfunc_17();  // +0x44
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTLOWERVIEWBASE_H
