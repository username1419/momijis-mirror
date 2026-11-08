#ifndef MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEODOWNLOADREQUESTSEQUENCE_H
#define MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEODOWNLOADREQUESTSEQUENCE_H

#include <nn/types.h>

// NetApp::BattleVideo::BattleVideoDownloadRequestSequence
// (typeinfo 0x00626ee4, primary vtable 0x0064b2c8, second vtable 0x0064b2f0
//  for the sub-object at +0x18).
//   +0x00 ~BattleVideoDownloadRequestSequence (complete) 0x003de718
//   +0x04 ~BattleVideoDownloadRequestSequence (deleting) 0x003de6ec
//   +0x08 vfunc_2  0x003de488  download state machine
//   +0x0c vfunc_3  0x003dde2c  returns 1
//   +0x10 vfunc_4  0x003dde34  clears +0x1c
//   +0x14 vfunc_5  0x003ddecc  builds the requested-entry list
//   +0x18 vfunc_6  0x003de050  fills the downloaded record
//   +0x1c vfunc_7  0x003dde50  network-error path (keeps waiting on qResult 0)
// The second vtable re-enters vfunc_5 (0x003ddec4), vfunc_6 (0x003de048) and
// vfunc_7 (0x004cd228) through the sub-object at +0x18.
namespace NetApp
{
    namespace BattleVideo
    {
        class BattleVideoDownloadRequestSequence
        {
        public:
            virtual ~BattleVideoDownloadRequestSequence();  // +0x0 complete, +0x4 deleting
            virtual void vfunc_2();                        // +0x8
            virtual s32 vfunc_3();                         // +0xc
            virtual void vfunc_4(int);                     // +0x10
            virtual void vfunc_5();                        // +0x14
            virtual void vfunc_6(void* pA, void* pB);       // +0x18
            virtual void vfunc_7(void* pA, int nErrorCode);  // +0x1c
            // second vtable (sub-object at +0x18)
            virtual void vfunc2_3();                       // +0xc  (0x003ddec4)
            virtual void vfunc2_5(void* pA, void* pB);      // +0x14 (0x003de048)
            virtual void vfunc2_12(void* pA, int nErrorCode);  // +0x30 (0x004cd228)

            u8 m_unk04[0x10];       // 0x04
            u32 dwState;            // 0x14
            void* pBaseVptr;        // 0x18  second base subobject
            void* pListener;        // 0x1c  cleared by vfunc_4
        };
    }
}

#endif // MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEODOWNLOADREQUESTSEQUENCE_H
