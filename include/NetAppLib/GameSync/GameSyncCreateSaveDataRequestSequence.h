#ifndef MOMIJIS_NETAPPLIB_GAMESYNC_GAMESYNCCREATESAVEDATAREQUESTSEQUENCE_H
#define MOMIJIS_NETAPPLIB_GAMESYNC_GAMESYNCCREATESAVEDATAREQUESTSEQUENCE_H

#include <nn/types.h>

// Completion object the create-save-data sequence posts its outcome to; the
// class is only ever reached through a pointer, so slot 0 stays an unnamed
// virtual here.
class GameSyncCreateSaveDataResponseListener
{
public:
    virtual void vfunc_0();
};

// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence
// (typeinfo 0x00628084, primary vtable 0x0064e2fc, second base vtable 0x0064e338
// for the sub-object at +0x18). Builds the trainer icon and save-data request
// that PGL has to accept before the game data can be created.
//   +0x00 vfunc_0  ~... (complete)  0x0047e340
//   +0x04 vfunc_1  ~... (deleting)  0x0047e288
//   +0x08 vfunc_2  Update           0x0047ddbc
//   +0x0c vfunc_3  UpdateCancel     0x0047db54
//   +0x10 vfunc_4  ClearListener    0x0047dc18
//   +0x14 vfunc_5  OnCreateFinished 0x0047dd90
//   +0x18 vfunc_6  OnPgl5xxResult   0x0047dd24
//   +0x1c vfunc_7  OnPglResult      0x0047dc24
//   +0x20 vfunc_8  OnErrorResult    0x0047dcc4
namespace NetAppLib
{
    namespace GameSync
    {
        class GameSyncCreateSaveDataRequestSequence
        {
        public:
            virtual ~GameSyncCreateSaveDataRequestSequence();  // +0x00 complete, +0x04 deleting
            virtual void vfunc_2();                           // +0x08
            virtual void vfunc_3();                           // +0x0c
            virtual void vfunc_4();                           // +0x10
            virtual bool vfunc_5();                           // +0x14
            virtual void vfunc_6();                           // +0x18
            virtual void vfunc_7();                           // +0x1c
            virtual void vfunc_8();                           // +0x20
            virtual bool OnCreateFinished();

            u8 m_unk04;            // 0x04
            u8 m_unk05[3];         // 0x05
            s64 requestId;         // 0x08
            bool bCancelRequested; // 0x10
            u8 m_unk11[3];         // 0x11
            u32 dwState;           // 0x14
            void* pBaseVptr;       // 0x18  second base sub-object
            void* pOwner;          // 0x1c
            GameSyncCreateSaveDataResponseListener* pCallback;  // 0x20
            u8 m_unk24[0x24];      // 0x24
        };

        typedef char __size_check_GameSyncCreateSaveDataRequestSequence[
            (sizeof(GameSyncCreateSaveDataRequestSequence) == 0x48) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETAPPLIB_GAMESYNC_GAMESYNCCREATESAVEDATAREQUESTSEQUENCE_H
