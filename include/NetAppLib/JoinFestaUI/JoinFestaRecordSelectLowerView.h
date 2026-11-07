#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDSELECTLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDSELECTLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView (vtable 0x0064d918;
// secondary vtables 0x0064d998 @+0xc4, 0x0064d9bc @+0xc8, 0x0064d9d4 @+0xcc).
// Festival Plaza "select a record" lower screen.
//   +0x14 vfunc_5   0x0046ac48  complete destructor
//   +0x18 vfunc_6   0x0046abac  deleting destructor
//   +0x1c vfunc_7   0x0046a630  input enable (+0xe4)
//   +0x24 vfunc_9   0x0046a0ec  input disable
//   +0x2c vfunc_11  0x0046a1e0  input enable
//   +0x34 vfunc_13  0x0046a8d4  -> JoinFestaPlayerListLowerViewBase::vfunc_13
//   +0x38 vfunc_14  0x0046a8d0  -> JoinFestaPlayerListLowerViewBase::vfunc_14
//   +0x44 vfunc_17  0x004c73c0  -> JoinFestaPlayerListLowerViewBase::vfunc_17
//   +0x58 vfunc_22  0x0046a584  pane animation state setter (0/3/4)
//   +0x5c vfunc_23  0x0046a124  button dispatch
//   +0x60 vfunc_24  0x0046a7fc  empty
//   +0x64 vfunc_25  0x0046a720  empty
//   +0x68 vfunc_26  0x0046a724  fill one record row
//   +0x6c vfunc_27  0x0046a800  empty
//   +0x70 vfunc_28  0x0046a850  confirm the highlighted record
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaRecordSelectLowerView
        {
        public:
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_7(bool enabled);   // +0x1c
            virtual void vfunc_9();   // +0x24
            virtual void vfunc_11();  // +0x2c
            virtual void vfunc_13();  // +0x34
            virtual void vfunc_14(void* pParam);  // +0x38
            virtual bool vfunc_17();  // +0x44
            virtual bool vfunc_22(int state);     // +0x58
            virtual bool vfunc_23(void* pKey, void* pMask);  // +0x5c
            virtual void vfunc_24();  // +0x60
            virtual void vfunc_25();  // +0x64
            virtual void vfunc_26(void* a, void* b, int index, int key);  // +0x68
            virtual void vfunc_27();  // +0x6c
            virtual int  vfunc_28(int key);  // +0x70
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDSELECTLOWERVIEW_H
