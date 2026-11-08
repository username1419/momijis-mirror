#ifndef MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOSYNCREQUESTSEQUENCE_H
#define MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOSYNCREQUESTSEQUENCE_H

#include <nn/types.h>

// NetApp::BattleVideo::BattleVideoSyncRequestSequence (vtable 0x0064b0d8,
// second base vtable 0x0064b108). Uploads / downloads the recorded battle
// videos and copies them into the save data.
//   +0x00 ~BattleVideoSyncRequestSequence (complete)  0x003dbeec
//   +0x04 ~BattleVideoSyncRequestSequence (deleting)  0x003dbe5c
//   +0x08 vfunc_2()   0x003dbc34  state machine: sync request + save writes
//   +0x0c vfunc_3()   0x003daefc  returns true
//   +0x10 vfunc_4()   0x003daf04  clears the listener (+0x1c)
//   +0x14 vfunc_5(void* pList)  0x003db150  release the record vector at +0x40
//   +0x18 vfunc_6()   0x003db77c  receive handler (0x4b8 bytes)
//   +0x1c vfunc_7()   0x003db220  request builder / send step (0x554 bytes)
//   +0x20 vfunc_8(void* pResponse, u32 result)  0x003db108  raise NijiNetworkError
//
// Second base overrides:
//   +0x14 (slot 5)   non-virtual thunk to vfunc_6  0x003db774  (this -= 24)
//   +0x1c (slot 7)   vfunc2_7(void* pList)         0x004cce20
//   +0x2c (slot 11)  non-virtual thunk to vfunc_7  0x003db218  (this -= 24)
//   +0x30 (slot 12)  vfunc2_12(void* pResponse,u32) 0x004ccdd8
namespace NetApp
{
    namespace BattleVideo
    {
        class BattleVideoSyncRequestSequence
        {
        public:
            virtual ~BattleVideoSyncRequestSequence();
            virtual int vfunc_2();                          // +0x08
            virtual s32 vfunc_3();                          // +0x0c
            virtual void vfunc_4();                         // +0x10
            virtual void vfunc_5(void* pList);              // +0x14
            virtual void vfunc_6();                         // +0x18
            virtual void vfunc_7();                         // +0x1c
            virtual void vfunc_8(void* pResponse, u32 result);  // +0x20

            u32 dwState;            // 0x14
            void* pBaseVptr;        // 0x18  second base subobject
            void* pListener;        // 0x1c
            void* pSaveData;        // 0x20  ExtSavedata::BattleRecorderSaveData
            u32 dwFrameCounter;     // 0x30
            void* pRecordBegin;     // 0x40  8-byte-element vector of records
            void* pRecordEnd;       // 0x44
            u32 dwStep;             // 0x4c
            u32 dwRecordIndex;      // 0x50  indexes the +0x54 table
            u32 dwRecordCount;      // 0x7c
        };
    }
}

#endif // MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOSYNCREQUESTSEQUENCE_H
