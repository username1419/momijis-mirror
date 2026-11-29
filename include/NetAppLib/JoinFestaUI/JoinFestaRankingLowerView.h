#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView (typeinfo 0x006275ec,
// vtable 0x0064d6ac; secondary vtables 0x0064d65c / 0x0064d680 / 0x0064d698
// for the bases at +0xc4 / +0xc8 / +0xcc). The Festival Plaza ranking list.
//   +0x14 ~JoinFestaRankingLowerView complete  0x00463b2c
//   +0x18 ~JoinFestaRankingLowerView deleting  0x00463a90
//   +0x1c OnSetInputEnabled   0x004634a4  store the selected page
//   +0x24 OnAddChild   0x00462f20  leave the page (0)
//   +0x2c OnRemoveChild  0x00463014  re-enter the page (1)
//   +0x34 Update  0x0046b6d0  no-op
//   +0x38 Draw  0x00463778  shared ranking update
//   +0x44 IsDrawing  0x004c73a0  shared pane-group update
//   +0x58 OnLayoutPaneEvent  0x004633f8  pane animation state
//   +0x5c OnKeyAction  0x00462f58  button dispatch
//   +0x60 CallBack_CursorMove  0x0046370c  empty
//   +0x64 CallBack_CursorOff  0x00463594  empty
//   +0x68 CallBack_ListWrite  0x00463598  draw the rank rows
//   +0x6c CallBack_ItemChange  0x00463710  empty
//   +0x70 PaneListItemSelectListener  0x00463714  idle reset
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaRankingLowerView
        {
        public:
            virtual ~JoinFestaRankingLowerView();  // +0x14 complete, +0x18 deleting
            virtual void OnSetInputEnabled(int page);        // +0x1c
            virtual void OnAddChild();                // +0x24
            virtual void OnRemoveChild();               // +0x2c
            virtual void Update();               // +0x34
            virtual void Draw();               // +0x38
            virtual void IsDrawing();               // +0x44
            virtual bool OnLayoutPaneEvent(int group);      // +0x58
            virtual bool OnKeyAction(void* pKey, void* pMask);  // +0x5c
            virtual void CallBack_CursorMove();               // +0x60
            virtual void CallBack_CursorOff();               // +0x64
            virtual void CallBack_ListWrite(int a, int b, int index, int d);  // +0x68
            virtual void CallBack_ItemChange();               // +0x6c
            virtual void PaneListItemSelectListener();               // +0x70
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLOWERVIEW_H
