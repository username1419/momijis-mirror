#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLISTMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLISTMANAGER_H

// NetAppLib::JoinFestaUI::JoinFestaRankingListManager (typeinfo 0x006276a0,
// vtable 0x0064d7a4): a ranking list buffer at +0x8, its element array at +0x4
// and three counters at +0xc/+0x10/+0x14.
//   +0x00 ~JoinFestaRankingListManager complete  0x00466984
//   +0x04 ~JoinFestaRankingListManager deleting  0x00466928
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaRankingListManager
        {
        public:
            virtual ~JoinFestaRankingListManager();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTARANKINGLISTMANAGER_H
