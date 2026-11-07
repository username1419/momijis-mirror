#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTSELECTLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTSELECTLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView (vtable
// 0x0064daa0; secondary vtables 0x0064db20 @+0xc4, 0x0064db44 @+0xc8,
// 0x0064db5c @+0xcc). Festival Plaza "select an attraction" lower screen:
// pane list at +0xf0, cursor data at +0xd0.., input flag at +0xfc.
//   +0x14 vfunc_5   0x0046c714  complete destructor
//   +0x18 vfunc_6   0x0046c68c  deleting destructor
//   +0x1c vfunc_7   0x0046c1e4  input enable (+0xfc)
//   +0x24 vfunc_9   0x0046b7c8  input disable
//   +0x2c vfunc_11  0x0046bd40  input enable
//   +0x34 vfunc_13  0x0046c5f8  -> JoinFestaPlayerListLowerViewBase::vfunc_13
//   +0x38 vfunc_14  0x0046c5f4  -> JoinFestaPlayerListLowerViewBase::vfunc_14
//   +0x44 vfunc_17  0x004c73fc  -> JoinFestaPlayerListLowerViewBase::vfunc_17
//   +0x58 vfunc_22  0x0046c088  animation state setter + cursor data refresh
//   +0x5c vfunc_23  0x0046baa8  button dispatch (4 actions)
//   +0x60 vfunc_24  0x0046c430  commit the attraction record
//   +0x64 vfunc_25  0x0046c2d4  empty
//   +0x68 vfunc_26  0x0046c2d8  fill one attraction row
//   +0x6c vfunc_27  0x0046c460  empty
//   +0x70 vfunc_28  0x0046c4ec  confirm the highlighted attraction
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaAttractionSelectLowerView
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
            virtual int  vfunc_22(int state);     // +0x58
            virtual bool vfunc_23(void* pKey, void* pMask);  // +0x5c
            virtual void vfunc_24(int key);  // +0x60
            virtual void vfunc_25();  // +0x64
            virtual void vfunc_26(void* a, void* b, int index, int key);  // +0x68
            virtual void vfunc_27();  // +0x6c
            virtual void vfunc_28(int key);  // +0x70
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTSELECTLOWERVIEW_H
