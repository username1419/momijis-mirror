#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDDETAILLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDDETAILLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView (vtable 0x0064d88c,
// second-base vtable 0x0064d8f8 at +0xa0). Festival Plaza "record detail"
// lower screen: the detail pane at +0xa4, its animation record at +0xa8.
//   +0x14 vfunc_5   0x0046a0e8  destructor thunk of the second base
//   +0x18 vfunc_6   0x0046a0d8  deleting destructor thunk of the second base
//   +0x34 vfunc_13  0x002ee878  4-byte `mov r0, r0` slot (falls into UIView::Update)
//   +0x38 vfunc_14  0x00469ec4  submit the detail pane
//   +0x44 vfunc_17  0x004c73a4  draw queue busy (UIView::IsDrawing)
//   +0x58 vfunc_22  0x00469e74  pane animation state setter
//   +0x5c vfunc_23  0x00469c0c  button dispatch
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaRecordDetailLowerView
        {
        public:
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_13();  // +0x34
            virtual void vfunc_14(void* pParam);  // +0x38
            virtual bool vfunc_17();  // +0x44
            virtual bool vfunc_22(int state);     // +0x58
            virtual bool vfunc_23(void* pKey);    // +0x5c
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDDETAILLOWERVIEW_H
