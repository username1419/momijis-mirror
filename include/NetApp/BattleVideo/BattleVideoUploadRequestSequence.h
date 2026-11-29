#ifndef MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOUPLOADREQUESTSEQUENCE_H
#define MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOUPLOADREQUESTSEQUENCE_H

#include <nn/types.h>

// NetApp::BattleVideo::BattleVideoUploadRequestSequence
// (typeinfo 0x00626edc, primary vtable 0x0064b20c, secondary vtable 0x0064b248,
//  third vtable 0x0064b288). Three polymorphic sub-objects:
//   +0x00 primary, +0x18 second (vtable 0x0064b248), +0x1c third (0x0064b288).
// Slots of the primary vtable:
//   +0x00 ~BattleVideoUploadRequestSequence (complete) 0x003dddc8
//   +0x04 ~BattleVideoUploadRequestSequence (deleting) 0x003ddd64
//   +0x08 vfunc_2   0x003dd9d0  upload state machine (8 states)
//   +0x0c vfunc_3   0x003dcb28  cancel validation, 0 while still connecting
//   +0x10 vfunc_4   0x003dcb84  clears +0x20
//   +0x14 vfunc_5   0x003dd2ac  fills the record header (server time, ...)
//   +0x18 vfunc_6   0x003dd3cc  writes the record slots, then state 6/7
//   +0x1c vfunc_7   0x003dd234  panic path: NijiNetworkError(SetResultErrorCode)
//   +0x20 vfunc_8   0x003dd27c  error path (state 2 or pClient->vfunc_5)
//   +0x24 vfunc_9   0x003dd1ec  panic path: SetResultValidation5xx
//   +0x28 vfunc_10  0x003dd1a4  panic path: SetResultErrorCode
//   +0x2c vfunc_11  0x003dd3c0  state = 5
// The second/third vtable entries are the same bodies re-entered through the
// sub-objects (name mangle: vfunc2_N / vfunc3_N).
namespace NetApp
{
    namespace BattleVideo
    {
        class BattleVideoUploadRequestSequence
        {
        public:
            virtual ~BattleVideoUploadRequestSequence();      // +0x0 complete, +0x4 deleting
            virtual void vfunc_2();                          // +0x8
            virtual int vfunc_3();                           // +0xc
            virtual void vfunc_4(int nValue);                 // +0x10
            virtual void vfunc_5(void* pA, void* pB);         // +0x14
            virtual void OnUploadResult(void* pList, void*, void*); // +0x18
            virtual void vfunc_7(void* pA, int nErrorCode);   // +0x1c
            virtual void vfunc_8();                          // +0x20
            virtual void vfunc_9(int nErrorCode);            // +0x24
            virtual void vfunc_10(void* pA, int nErrorCode);  // +0x28
            virtual void SetStateAborted();                  // +0x2c
            // second vtable (sub-object at +0x18)
            virtual void vfunc2_0(void* pA, void* pB);        // +0x0  (0x004cd058)
            virtual void vfunc2_11(void* pList, void* pC, void* pD);  // +0x2c (0x004cd16c)
            virtual void vfunc2_12(void* pA, int nErrorCode);  // +0x30 (0x004cd010)
            // third vtable (sub-object at +0x1c)
            virtual void vfunc3_0();                         // +0x0  (0x004cd950)
            virtual void vfunc3_1(int nErrorCode);           // +0x4  (0x004cd908)
            virtual void vfunc3_2(void* pA, int nErrorCode);  // +0x8  (0x004cd8c0)
            virtual void vfunc3_3();                         // +0xc  (0x004cd984)
            virtual void SetResultError_Validation(int);

            u8 m_unk04[0x10];       // 0x04
            u32 dwState;            // 0x14
            void* pBaseVptr;        // 0x18  second base subobject
            void* pBaseVptr2;       // 0x1c  third base subobject
            void* pClient;          // 0x20  cleared by vfunc_4, forwarded by vfunc_8
        };
    }
}

#endif // MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOUPLOADREQUESTSEQUENCE_H
