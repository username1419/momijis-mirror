#ifndef MOMIJIS_NETAPPLIB_GLOBALATTRACTION_GLOBALATTRACTIONOPENCHECKREQUESTSEQUENCE_H
#define MOMIJIS_NETAPPLIB_GLOBALATTRACTION_GLOBALATTRACTIONOPENCHECKREQUESTSEQUENCE_H

#include <nn/types.h>

// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence
// (typeinfo 0x00627eb8, primary vtable 0x0064dd88, second base vtable 0x0064ddc0
// for the sub-object at +0x8). A request sequence that asks the PGL server
// whether a Global Attraction is open; the answer is delivered to the listener
// it holds at +0x24.
//   +0x00 ~... (complete)      0x00470d4c
//   +0x04 ~... (deleting)      0x00470d50
//   +0x08 RequestDataBody  ReportDataBody        0x004709b8
//   +0x0c ReportError  ReportError           0x00470bb8
//   +0x10 DeliverDataBody  DeliverDataBody       0x004708b0
//   +0x14 StartTask  StartTask             0x004709ac
//   +0x18 ReportValue  ReportValue           0x00470bac
//   +0x1c ReportData  ReportData            0x004707d0
//   +0x20 ReportFailure  ReportFailure         0x004709a0
//   +0x24 Update  Update                0x00470bcc
//   +0x28 UpdateCancel UpdateCancel          0x004707dc
//   +0x2c ClearListener ClearListener         0x00470994
namespace NetAppLib
{
    namespace GlobalAttraction
    {
        class GlobalAttractionOpenCheckRequestSequence
        {
        public:
            virtual ~GlobalAttractionOpenCheckRequestSequence();  // +0x00 complete, +0x04 deleting
            virtual void RequestDataBody(u32 serialId, s32 bReportError); // +0x08
            virtual void ReportError();                              // +0x0c
            virtual void DeliverDataBody(void* pRecord, u32 magic, u16* pBody); // +0x10
            virtual void StartTask();                              // +0x14
            virtual void ReportValue();                              // +0x18
            virtual void ReportData();                              // +0x1c
            virtual void ReportFailure();                        // +0x20
            virtual void Update();                               // +0x24
            virtual void UpdateCancel();                         // +0x28
            virtual void ClearListener();                             // +0x2c

            u8 m_unk04[0x20];  // 0x04
            void* pListener;   // 0x24 GlobalAttractionOpenCheckResponseListener*
            u8 m_unk28[0x10];  // 0x28
        };

        typedef char __size_check_GlobalAttractionOpenCheckRequestSequence[
            (sizeof(GlobalAttractionOpenCheckRequestSequence) == 0x38) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETAPPLIB_GLOBALATTRACTION_GLOBALATTRACTIONOPENCHECKREQUESTSEQUENCE_H
