#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDSELECTLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDSELECTLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView (vtable 0x0064d918;
// secondary vtables 0x0064d998 @+0xc4, 0x0064d9bc @+0xc8, 0x0064d9d4 @+0xcc).
// Festival Plaza "select a record" lower screen.
//   +0x14 PaneListItemSelectListenerThunk   0x0046ac48  complete destructor
//   +0x18 vfunc_6   0x0046abac  deleting destructor
//   +0x1c OnSetInputEnabled   0x0046a630  input enable (+0xe4)
//   +0x24 OnAddChild   0x0046a0ec  input disable
//   +0x2c OnRemoveChild  0x0046a1e0  input enable
//   +0x34 Update  0x0046a8d4  -> JoinFestaPlayerListLowerViewBase::Update
//   +0x38 Draw  0x0046a8d0  -> JoinFestaPlayerListLowerViewBase::Draw
//   +0x44 IsDrawing  0x004c73c0  -> JoinFestaPlayerListLowerViewBase::IsDrawing
//   +0x58 OnLayoutPaneEvent  0x0046a584  pane animation state setter (0/3/4)
//   +0x5c OnKeyAction  0x0046a124  button dispatch
//   +0x60 CallBack_CursorMove  0x0046a7fc  empty
//   +0x64 CallBack_CursorOff  0x0046a720  empty
//   +0x68 CallBack_ListWrite  0x0046a724  fill one record row
//   +0x6c CallBack_ItemChange  0x0046a800  empty
//   +0x70 PaneListItemSelectListener  0x0046a850  confirm the highlighted record
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaRecordSelectLowerView
        {
        public:
            virtual void PaneListItemSelectListenerThunk();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void OnSetInputEnabled(bool enabled);   // +0x1c
            virtual void OnAddChild();   // +0x24
            virtual void OnRemoveChild();  // +0x2c
            virtual void Update();  // +0x34
            virtual void Draw(void* pParam);  // +0x38
            virtual bool IsDrawing();  // +0x44
            virtual bool OnLayoutPaneEvent(int state);     // +0x58
            virtual bool OnKeyAction(void* pKey, void* pMask);  // +0x5c
            virtual void CallBack_CursorMove();  // +0x60
            virtual void CallBack_CursorOff();  // +0x64
            virtual void CallBack_ListWrite(void* a, void* b, int index, int key);  // +0x68
            virtual void CallBack_ItemChange();  // +0x6c
            virtual int  PaneListItemSelectListener(int key);  // +0x70
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDSELECTLOWERVIEW_H
