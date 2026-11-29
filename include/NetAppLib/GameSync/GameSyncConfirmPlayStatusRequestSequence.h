#ifndef MOMIJIS_NETAPPLIB_GAMESYNC_GAMESYNCCONFIRMPLAYSTATUSREQUESTSEQUENCE_H
#define MOMIJIS_NETAPPLIB_GAMESYNC_GAMESYNCCONFIRMPLAYSTATUSREQUESTSEQUENCE_H

#include <nn/types.h>

#include <NetLib/Pgl/PGLConnector.h>

// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence
// (vtable 0x0064e364; interface vtable 0x0064e394 where the class sits at +0x18).
// A NetAppLib request sequence that asks PGL to confirm the play status; the
// PGL connector it owns lives at +0x24.
//   +0x00 vfunc_0   0x0047e8b4  destructor
//   +0x04 vfunc_1   0x0047e854  deleting destructor
//   +0x08 Update   0x0047e67c  create the connector and post the request
//   +0x0c UpdateCancel   0x0047e3f4  cancel or release the connector
//   +0x10 ClearListener   0x0047e460  drop the completion callback object
//   +0x14 SetNoRegistPgl   0x0047e60c  report the result to the request manager
//   +0x18 OnPgl5xxResult   0x0047e56c  post-completion handling (PGL 5xx result)
//   +0x1c OnPglResult   0x0047e46c  post-completion handling (PGL result)
//   +0x20 OnErrorResult   0x0047e508  post-completion handling (error code)
// interface vtable 0x0064e394 (+0x18 of the object)
//   +0x2c vfunc_11  0x004cd7b0  thunk (+0x18) to OnPgl5xxResult
//   +0x30 vfunc_12  0x004cd6b0  thunk (+0x18) to OnPglResult
//   +0x34 vfunc_13  0x004cd74c  thunk (+0x18) to OnErrorResult
//   +0x0c UpdateCancel   0x004cd850  thunk (+0x18) to SetNoRegistPgl
namespace NetAppLib
{
    namespace GameSync
    {
        class GameSyncConfirmPlayStatusRequestSequence
        {
        public:
            virtual ~GameSyncConfirmPlayStatusRequestSequence();   // +0x0/+0x4
            virtual void Update();                                // +0x8
            virtual bool UpdateCancel();                                // +0xc
            virtual void ClearListener();                                // +0x10
            virtual void SetNoRegistPgl();                                // +0x14
            virtual void OnPgl5xxResult(u32, u32);                        // +0x18
            virtual void OnPglResult(u32);                             // +0x1c
            virtual void OnErrorResult(u32);                             // +0x20

            u8 m_unk04[0x1c];       // 0x04
            void* pCallback;        // 0x20  completion object, dropped by ClearListener
            NetLib::Pgl::PGLConnector* pPglConnector;  // 0x24  connector the request runs on
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_GAMESYNC_GAMESYNCCONFIRMPLAYSTATUSREQUESTSEQUENCE_H
