#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDLISTMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDLISTMANAGER_H

// NetAppLib::JoinFestaUI::JoinFestaRecordListManager (typeinfo 0x00627688,
// vtable 0x0064d77c): a record list buffer at +0x8, its element array at +0x4
// and three counters at +0xc/+0x10/+0x14.
//   +0x00 ~JoinFestaRecordListManager complete  0x00465fbc
//   +0x04 ~JoinFestaRecordListManager deleting  0x00465f60
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaRecordListManager
        {
        public:
            virtual ~JoinFestaRecordListManager();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARECORDLISTMANAGER_H
