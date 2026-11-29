#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTSELECTLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTSELECTLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView (vtable
// 0x0064daa0; secondary vtables 0x0064db20 @+0xc4, 0x0064db44 @+0xc8,
// 0x0064db5c @+0xcc). Festival Plaza "select an attraction" lower screen:
// pane list at +0xf0, cursor data at +0xd0.., input flag at +0xfc.
//   +0x14 PaneListItemSelectListenerThunk   0x0046c714  complete destructor
//   +0x18 vfunc_6   0x0046c68c  deleting destructor
//   +0x1c OnSetInputEnabled   0x0046c1e4  input enable (+0xfc)
//   +0x24 OnAddChild   0x0046b7c8  input disable
//   +0x2c OnRemoveChild  0x0046bd40  input enable
//   +0x34 Update  0x0046c5f8  -> JoinFestaPlayerListLowerViewBase::Update
//   +0x38 Draw  0x0046c5f4  -> JoinFestaPlayerListLowerViewBase::Draw
//   +0x44 IsDrawing  0x004c73fc  -> JoinFestaPlayerListLowerViewBase::IsDrawing
//   +0x58 OnLayoutPaneEvent  0x0046c088  animation state setter + cursor data refresh
//   +0x5c OnKeyAction  0x0046baa8  button dispatch (4 actions)
//   +0x60 CallBack_CursorMove  0x0046c430  commit the attraction record
//   +0x64 CallBack_CursorOff  0x0046c2d4  empty
//   +0x68 CallBack_ListWrite  0x0046c2d8  fill one attraction row
//   +0x6c CallBack_ItemChange  0x0046c460  empty
//   +0x70 PaneListItemSelectListener  0x0046c4ec  confirm the highlighted attraction
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaAttractionSelectLowerView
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
            virtual int  OnLayoutPaneEvent(int state);     // +0x58
            virtual bool OnKeyAction(void* pKey, void* pMask);  // +0x5c
            virtual void CallBack_CursorMove(int key);  // +0x60
            virtual void CallBack_CursorOff();  // +0x64
            virtual void CallBack_ListWrite(void* a, void* b, int index, int key);  // +0x68
            virtual void CallBack_ItemChange();  // +0x6c
            virtual void PaneListItemSelectListener(int key);  // +0x70
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTSELECTLOWERVIEW_H
