#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERDATA_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERDATA_H

// NetAppLib::JoinFestaUI::JoinFestaPlayerData (typeinfo 0x006275b4, vtable
// 0x0064d530): a JoinFesta::JoinFestaPersonalData plus the player's UI state.
// No virtuals of its own - both slots are the destructor pair inherited from
// JoinFesta::JoinFestaPersonalData.
//   +0x00 ~JoinFestaPlayerData complete  0x00461a30
//   +0x04 ~JoinFestaPlayerData deleting  0x00461a0c
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaPlayerData
        {
        public:
            virtual ~JoinFestaPlayerData();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERDATA_H
