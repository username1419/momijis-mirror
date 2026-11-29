#ifndef MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORDETECTBATTLESPOT_H
#define MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORDETECTBATTLESPOT_H

#include <nn/types.h>

// NetLib::Error::NijiNetworkErrorDetectBattleSpot
// (typeinfo 0x00627164, __si_class_type_info, single base
// NetLib::Error::NijiNetworkErrorDetectDefault @ 0x00000000).
//
// The Battle-Spot specialisation of the network error detector: it overrides the
// detector callbacks that must additionally raise the "session left" flag of
// NetEvent::BattleSpot::BattleSpotEvent before reporting the error.
//
// Six vtable groups (sub-object offsets from the NijiNetworkErrorDetectDefault
// destructor's vptr stores): 1 @+0x00 (0x0064b6c0), 2 @+0x04 (0x0064b710),
// 3 @+0x08 (0x0064b71c), 4 @+0x0c (0x0064b730), 5 @+0x10 (0x0064b744),
// 6 @+0x14 (0x0064b764).
//
// Group 1: slot 0x00 inherited from NijiNetworkErrorDetectDefault (0x003f19fc);
//   0x04 ~BattleSpot() complete   0x003f1c80  bare nop, falls into the inherited
//                                            NijiNetworkErrorDetectDefault body
//   0x08 ~BattleSpot() deleting   0x003f1e50  base dtor + operator delete
//   0x0c ReportResult4                  0x003f1d3c  "result 4, not an error" + session-left
//   0x14 ReportErrorType12                  0x003f1ccc  "error code" + session-left
//   0x30 ReportResult4                 0x003f1da8  same as ReportResult4
//   the remaining slots are inherited from NijiNetworkErrorDetectDefault.
// Group 2 slot 0x00 0x004cf1c4 vfunc2_0 "result 4, not an error" + session-left
// Group 3 slot 0x04 0x004d0e28 vfunc3_1 "error code" + session-left
// Group 5 slot 0x08 0x004cb388 vfunc5_2 "result 4, not an error" + session-left
// Group 6 slots 0x00/0x04 0x004cc9fc/0x004cc9e8  destructor thunks (this -= 0x14)
//
// Layout (shared with NijiNetworkErrorDetectDefault): +0x18 the embedded
// NetLib::Error::NijiNetworkError (0x0c bytes) that every callback builds, and
// +0x24 the NetLib::Error::NijiNetworkErrorManager* it is forwarded to.
namespace NetLib
{
    namespace Error
    {
        class NijiNetworkErrorDetectDefault;

        class NijiNetworkErrorDetectBattleSpot  // : public NijiNetworkErrorDetectDefault
        {
        public:
            u32 m_vptr;                             // +0x00..+0x14 the six vptrs
            u8 m_unk18[0x0c];                       // +0x18 NijiNetworkError
            void* m_pErrorManager;                  // +0x24

            virtual ~NijiNetworkErrorDetectBattleSpot();  // +0x04 complete, +0x08 deleting
            virtual void ReportResult4();                       // +0x0c
            virtual void ReportErrorType12(u32 errorCode);          // +0x14
            virtual void vfunc_12();                      // +0x30
        };
    }
}

#endif // MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORDETECTBATTLESPOT_H
