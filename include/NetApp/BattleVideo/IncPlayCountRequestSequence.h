#ifndef MOMIJIS_NETAPP_BATTLEVIDEO_INCPLAYCOUNTREQUESTSEQUENCE_H
#define MOMIJIS_NETAPP_BATTLEVIDEO_INCPLAYCOUNTREQUESTSEQUENCE_H

#include <nn/types.h>

// NetApp::BattleVideo::IncPlayCountRequestSequence (vtable 0x0064b074, second
// base vtable 0x0064b09c). Step function polled once per frame: it waits 30
// frames, sends the "increment play count" Nex request and then waits for the
// listener to finish.
//   +0x00 ~IncPlayCountRequestSequence (complete)  0x003daed0
//   +0x04 ~IncPlayCountRequestSequence (deleting)  0x003daea4
//   +0x08 Update()   0x003dad14  state machine, true when finished
//   +0x0c UpdateCancel()   0x003dac38  returns true
//   +0x10 ClearListener()   0x003dac40  clears the listener (+0x1c)
//   +0x14 Finish()   0x003dad08  state = 2
//   +0x18 OnNexResult(void* pResponse, u32 result)  0x003dac5c  raise NijiNetworkError
//
// The second base (subobject at +0x18) contributes 14 more virtual slots, all of
// them base-class no-ops except the two this class overrides:
//   +0x24 (slot 9)  vfunc2_9()                          0x004ccdcc
//   +0x30 (slot 12) vfunc2_12(void* pResponse, u32)     0x004ccd20
// The base class itself has not been identified yet, so vfunc2_9 is declared as
// an extra virtual here and vfunc2_12 stays named after its slot.
namespace NetApp
{
    namespace BattleVideo
    {
        class IncPlayCountRequestSequence
        {
        public:
            virtual ~IncPlayCountRequestSequence();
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

#endif // MOMIJIS_NETAPP_BATTLEVIDEO_INCPLAYCOUNTREQUESTSEQUENCE_H
