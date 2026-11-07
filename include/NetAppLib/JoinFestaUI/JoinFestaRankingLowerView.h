#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView (typeinfo 0x006275ec,
// vtable 0x0064d6ac; secondary vtables 0x0064d65c / 0x0064d680 / 0x0064d698
// for the bases at +0xc4 / +0xc8 / +0xcc). The Festival Plaza ranking list.
//   +0x14 ~JoinFestaRankingLowerView complete  0x00463b2c
//   +0x18 ~JoinFestaRankingLowerView deleting  0x00463a90
//   +0x1c vfunc_7   0x004634a4  store the selected page
//   +0x24 vfunc_9   0x00462f20  leave the page (0)
//   +0x2c vfunc_11  0x00463014  re-enter the page (1)
//   +0x34 vfunc_13  0x0046b6d0  no-op
//   +0x38 vfunc_14  0x00463778  shared ranking update
//   +0x44 vfunc_17  0x004c73a0  shared pane-group update
//   +0x58 vfunc_22  0x004633f8  pane animation state
//   +0x5c vfunc_23  0x00462f58  button dispatch
//   +0x60 vfunc_24  0x0046370c  empty
//   +0x64 vfunc_25  0x00463594  empty
//   +0x68 vfunc_26  0x00463598  draw the rank rows
//   +0x6c vfunc_27  0x00463710  empty
//   +0x70 vfunc_28  0x00463714  idle reset
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaRankingLowerView
        {
        public:
            virtual ~JoinFestaRankingLowerView();  // +0x14 complete, +0x18 deleting
            virtual void vfunc_7(int page);        // +0x1c
            virtual void vfunc_9();                // +0x24
            virtual void vfunc_11();               // +0x2c
            virtual void vfunc_13();               // +0x34
            virtual void vfunc_14();               // +0x38
            virtual void vfunc_17();               // +0x44
            virtual bool vfunc_22(int group);      // +0x58
            virtual bool vfunc_23(void* pKey, void* pMask);  // +0x5c
            virtual void vfunc_24();               // +0x60
            virtual void vfunc_25();               // +0x64
            virtual void vfunc_26(int a, int b, int index, int d);  // +0x68
            virtual void vfunc_27();               // +0x6c
            virtual void vfunc_28();               // +0x70
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLOWERVIEW_H
