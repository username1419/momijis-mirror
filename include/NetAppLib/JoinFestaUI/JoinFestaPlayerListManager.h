#ifndef MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTMANAGER_H

// NetAppLib::JoinFestaUI::JoinFestaPlayerListManager (typeinfo 0x00627634,
// vtable 0x0064d76c). Holds four 20-byte list records at +0x4/+0x18/+0x2c/+0x40,
// each an element array (`__aeabi_vec_delete`) plus a JoinFestaPlayerData
// allocated 8 bytes past the block start.
//   +0x00 ~JoinFestaPlayerListManager complete  0x00465640
//   +0x04 ~JoinFestaPlayerListManager deleting  0x00465630
namespace NetAppLib
{
    namespace JoinFestaUI
    {
        class JoinFestaPlayerListManager
        {
        public:
            virtual ~JoinFestaPlayerListManager();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTAUI_JOINFESTAPLAYERLISTMANAGER_H
