#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONINFOUPPERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONINFOUPPERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaAttractionInfoUpperView (vtable
// 0x0064d9e0). Upper screen: attraction description. Flag at +0xa8 gates the
// submit, the record is at +0xa4.
//   +0x14 CallbackFuncOnButtonSelected   0x0046b408  destructor thunk
//   +0x18 CallbackFuncOnButtonLongPressed   0x0046b3f8  deleting destructor thunk
//   +0x38 Draw  0x0046b2e8  lay out the record and submit the info pane
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaAttractionInfoUpperView
        {
        public:
            virtual void CallbackFuncOnButtonSelected();   // +0x14
            virtual void CallbackFuncOnButtonLongPressed();   // +0x18
            virtual void Draw(void* pParam);  // +0x38
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONINFOUPPERVIEW_H
