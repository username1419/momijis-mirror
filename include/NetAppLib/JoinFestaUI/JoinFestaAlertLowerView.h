#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAALERTLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAALERTLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaAlertLowerView (typeinfo 0x006275b4,
// vtable 0x0064d540; second-base vtable 0x0064d5ac at +0xa0). The Festival
// Plaza alert pane: the alert text at +0xa4, its animation record at +0xa8 and
// the button group state at +0xe6.
//   +0x14 vfunc_5   0x0047c604  trivial second-base destructor thunk
//   +0x18 vfunc_6   0x00461fac  deleting destructor thunk of the second base
//   +0x38 vfunc_14  0x00461d98  submit the alert pane
//   +0x58 vfunc_22  0x00461cc0  pane animation state setter
//   +0x5c vfunc_23  0x00461c04  button-group dispatch
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaAlertLowerView
        {
        public:
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_14(void* pParam);  // +0x38
            virtual bool vfunc_22(int group);     // +0x58
            virtual bool vfunc_23(void* pKey, void* pMask);  // +0x5c
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAALERTLOWERVIEW_H
