#ifndef MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEODELETEREQUESTSEQUENCE_H
#define MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEODELETEREQUESTSEQUENCE_H

#include <nn/types.h>

// NetApp::BattleVideo::BattleVideoDeleteRequestSequence
// (typeinfo 0x00626ed4, primary vtable 0x0064b1a8, secondary vtable 0x0064b1d0)
//   +0x00 ~BattleVideoDeleteRequestSequence (complete) 0x003dcafc
//   +0x04 ~BattleVideoDeleteRequestSequence (deleting) 0x003dcad0
//   +0x08 Update  0x003dc494  state machine (delete request)
//   +0x0c UpdateCancel  0x003dc238  returns 1
//   +0x10 ClearListener  0x003dc240  clears +0x1c
//   +0x14 OnDeleteResult  0x003dc348  abort
//   +0x18 OnNexResult  0x003dc2cc
// The secondary vtable (offset-to-top -0x18, the sub-object at +0x18) overrides
// slot +0x1c (0x003dc340) and +0x30 (0x004ccfa0); the other 12 entries are the
// shared `bx lr` stubs at 0x00412434..0x00412464.
namespace NetApp
{
    namespace BattleVideo
    {
        class BattleVideoDeleteRequestSequence
        {
        public:
            virtual ~BattleVideoDeleteRequestSequence();  // +0x0 complete, +0x4 deleting
            virtual void Update(void* pArg1, void* pArg2);  // +0x8
            virtual s32 UpdateCancel();                          // +0xc
            virtual void ClearListener(int);                      // +0x10
            virtual void OnDeleteResult(void* pArg1);              // +0x14
            virtual void OnNexResult(void* pArg1);              // +0x18

            u8 m_unk04[0x10];       // 0x04
            u32 dwState;            // 0x14
            void* pBaseVptr;        // 0x18  second base subobject
            void* pListener;        // 0x1c  cleared by ClearListener

            // Shared no-op stubs of the family's base sub-object vtables
            // (0x00412434..0x00412464).
            void vfuncB_0();
            void vfuncB_1();
            void vfuncB_2();
            void vfuncB_3();
            void vfuncB_4();
            void vfuncB_5();
            void vfuncB_6();
            void vfuncB_7();
            void vfuncB_8();
            void vfuncB_9();
            void vfuncB_10();
            void vfuncB_11();
            void vfuncB_13();
        };
    }
}

#endif // MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEODELETEREQUESTSEQUENCE_H
