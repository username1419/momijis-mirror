#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTASURVEYLOWERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTASURVEYLOWERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView (typeinfo 0x006275f8,
// vtable 0x0064d5dc; secondary vtables at 0x0064d65c / 0x0064d680 /
// 0x0064d698 for the bases at +0xc4 / +0xc8 / +0xcc). The Festival Plaza
// survey question list.
//   +0x14 ~JoinFestaSurveyLowerView complete  0x00462e88
//   +0x18 ~JoinFestaSurveyLowerView deleting  0x00462dec
//   +0x1c vfunc_7   0x00462a38   store the answer
//   +0x24 vfunc_9   0x00462274   leave the question
//   +0x2c vfunc_11  0x00462584   re-enter the question
//   +0x34 vfunc_13  0x00462c04   refresh the answer state
//   +0x38 vfunc_14  0x0046b688   no-op
//   +0x44 vfunc_17  0x004c73c4   no-op
//   +0x58 vfunc_22  0x004628ec   button switch
//   +0x5c vfunc_23  0x004622ac   button dispatch
//   +0x60 vfunc_24  0x00462bf8   empty
//   +0x64 vfunc_25  0x00462b28   empty
//   +0x68 vfunc_26  0x00462b2c   draw one reply row
//   +0x6c vfunc_27  0x00462bfc   empty
//   +0x70 vfunc_28  0x00462c00   empty
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaSurveyLowerView
        {
        public:
            virtual ~JoinFestaSurveyLowerView();  // +0x14 complete, +0x18 deleting
            virtual void vfunc_1();               // +0x04 of the base at +0xcc
            virtual void vfunc_7(int value);      // +0x1c
            virtual void vfunc_9();               // +0x24
            virtual void vfunc_11();              // +0x2c
            virtual void vfunc_13();              // +0x34
            virtual void vfunc_14();              // +0x38
            virtual void vfunc_17();              // +0x44
            virtual bool vfunc_22(int group);     // +0x58
            virtual bool vfunc_23(void* pKey, void* pMask);  // +0x5c
            virtual void vfunc_24();              // +0x60
            virtual void vfunc_25();              // +0x64
            virtual void vfunc_26(int a, int b, int index, int d);  // +0x68
            virtual void vfunc_27();              // +0x6c
            virtual void vfunc_28();              // +0x70
            virtual void CallBack_CursorMove();
            virtual void CallBack_CursorOff();
            virtual void CallBack_ItemChange();
            virtual void PaneListItemSelectListener();
            virtual void Update();
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTASURVEYLOWERVIEW_H
