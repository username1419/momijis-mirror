#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONINFOUPPERVIEW_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONINFOUPPERVIEW_H

// NetAppLib::JoinFestaUI::JoinFestaAttractionInfoUpperView (vtable
// 0x0064d9e0). Upper screen: attraction description. Flag at +0xa8 gates the
// submit, the record is at +0xa4.
//   +0x14 vfunc_5   0x0046b408  destructor thunk
//   +0x18 vfunc_6   0x0046b3f8  deleting destructor thunk
//   +0x38 vfunc_14  0x0046b2e8  lay out the record and submit the info pane
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaAttractionInfoUpperView
        {
        public:
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_14(void* pParam);  // +0x38
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONINFOUPPERVIEW_H
