#ifndef MOMIJIS_NETAPP_BATTLEVIDEO_SENDPLAYCOMPLETEREQUESTSEQUENCE_H
#define MOMIJIS_NETAPP_BATTLEVIDEO_SENDPLAYCOMPLETEREQUESTSEQUENCE_H

#include <nn/types.h>

// NetApp::BattleVideo::SendPlayCompleteRequestSequence (vtable 0x0064b144,
// second base vtable 0x0064b16c). Same shape as IncPlayCountRequestSequence but
// for the "play complete" notification.
//   +0x00 ~SendPlayCompleteRequestSequence (complete)  0x003dc20c
//   +0x04 ~SendPlayCompleteRequestSequence (deleting)  0x003dc1e0
//   +0x08 Update()   0x003dc054  state machine, true when finished
//   +0x0c UpdateCancel()   0x003dbf78  returns true
//   +0x10 ClearListener()   0x003dbf80  clears the listener (+0x1c)
//   +0x14 Finish()   0x003dc048  state = 2
//   +0x18 OnNexResult(void* pResponse, u32 result)  0x003dbf9c  raise NijiNetworkError
//
// Second base overrides (see IncPlayCountRequestSequence.h):
//   +0x24 (slot 9)  vfunc2_9()                       0x004ccf94
//   +0x30 (slot 12) vfunc2_12(void* pResponse, u32)  0x004ccee8
namespace NetApp
{
    namespace BattleVideo
    {
        class SendPlayCompleteRequestSequence
        {
        public:
            virtual ~SendPlayCompleteRequestSequence();
            virtual int Update();                          // +0x08
            virtual s32 UpdateCancel();                          // +0x0c
            virtual void ClearListener();                         // +0x10
            virtual void Finish();                         // +0x14
            virtual void OnNexResult(void* pResponse, u32 result);  // +0x18
            virtual void vfunc2_9();                        // +0x24 (second base)

            u8 m_unk04[0x10];       // 0x04  base-class state, not modelled
            u32 dwState;            // 0x14
            void* pBaseVptr;        // 0x18  second base subobject
            void* pListener;        // 0x1c
            u32 dwParam20;          // 0x20  copied into the request
            u32 dwParam24;          // 0x24
            u8 m_unk28[0x8];        // 0x28
            u32 dwFrameCounter;     // 0x30  request starts after 30 frames
        };
    }
}

#endif // MOMIJIS_NETAPP_BATTLEVIDEO_SENDPLAYCOMPLETEREQUESTSEQUENCE_H
