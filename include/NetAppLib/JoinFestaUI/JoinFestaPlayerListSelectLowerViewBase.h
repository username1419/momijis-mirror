#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTSELECTLOWERVIEWBASE_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTSELECTLOWERVIEWBASE_H

// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase (vtable
// 0x0064dbc8; secondary vtables 0x0064dc48 @+0xc4, 0x0064dc6c @+0xc8,
// 0x0064dc84 @+0xcc). Festival Plaza player-list selection lower screen: pane
// list at +0xfc, row table at +0x104, StrBuf at +0x108, icon tool at +0x120,
// "friend" flag at +0x12a, input flag at +0x11d.
//   +0x14 ~Class         0x0046eed4  complete destructor (D1)
//   +0x18 ~Class         0x0046ee2c  deleting destructor (D0)
//   +0x1c vfunc_7        0x0046e5f4  input enable (+0x11d)
//   +0x24 OnAddChild     0x0046d574  disable input
//   +0x2c OnRemoveChild  0x0046dc1c  enable input
//   +0x34 Update         0x0046ec70  -> JoinFestaPlayerListLowerViewBase::vfunc_13
//   +0x38 Draw           0x0046ec6c  -> JoinFestaPlayerListLowerViewBase::vfunc_14
//   +0x44 IsDrawing      0x004c7400  -> JoinFestaPlayerListLowerViewBase::vfunc_17
//   +0x58 OnLayoutPaneEvent 0x0046e448  event code 0..7 -> list animation state
//   +0x5c OnKeyAction    0x0046d848  A/B/X and circle pad -> actions 0..4
//   +0x60 CallBack_CursorMove 0x0046b4a0
//   +0x64 CallBack_CursorOff  0x0046e6e4  empty
//   +0x68 CallBack_ListWrite  0x0046e6e8  fill one player row
//   +0x6c CallBack_ItemChange 0x0046ea24  empty
//   +0x70 PaneListItemSelectListener 0x0046eb7c
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaPlayerListSelectLowerViewBase
        {
        public:
            virtual ~JoinFestaPlayerListSelectLowerViewBase();  // +0x14/+0x18
            virtual void vfunc_7(bool enabled);   // +0x1c
            virtual void OnAddChild();            // +0x24
            virtual void OnRemoveChild();         // +0x2c
            virtual void Update();                // +0x34
            virtual void Draw();                  // +0x38
            virtual bool IsDrawing();             // +0x44
            virtual int  OnLayoutPaneEvent(unsigned int code);  // +0x58
            virtual int  OnKeyAction(void*, void*, void*);      // +0x5c
            virtual void CallBack_CursorMove(void*, const void*, unsigned int, unsigned int);  // +0x60
            virtual void CallBack_CursorOff(void*, const void*, unsigned int, unsigned int);   // +0x64
            virtual void CallBack_ListWrite(void*, const void*, unsigned int, unsigned int);   // +0x68
            virtual void CallBack_ItemChange(void*, unsigned int, unsigned int);               // +0x6c
            virtual void CallBack_CursorOff();                                                 // primary vtable
            virtual void CallBack_ItemChange();                                                // primary vtable
            virtual void PaneListItemSelectListener(unsigned int index);  // +0x70
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTSELECTLOWERVIEWBASE_H
