#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONLISTMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONLISTMANAGER_H

// NetAppLib::JoinFestaUI::JoinFestaAttractionListManager (typeinfo
// 0x006276ac, vtable 0x0064d7bc). Holds four 20-byte list records at
// +0x24/+0x38/+0x4c/+0x60, each an element array plus a JoinFestaAttractionData
// allocated 8 bytes past the block start.
//   +0x00 ~JoinFestaAttractionListManager complete  0x00469944
//   +0x04 ~JoinFestaAttractionListManager deleting  0x00469934
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaAttractionListManager
        {
        public:
            virtual ~JoinFestaAttractionListManager();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAATTRACTIONLISTMANAGER_H
