#ifndef MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORDETECTDEFAULT_H
#define MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORDETECTDEFAULT_H

#include <nn/types.h>

// NetLib::Error::NijiNetworkErrorDetectDefault: the base network-error detector.
// Every virtual is a "report this to the error manager" callback: it fills the
// embedded NetLib::Error::NijiNetworkError at +0x18 and hands it to the manager
// at +0x24.
//
// Vtable slots (one virtual per 4-byte slot from +0x00, retail addresses):
//   +0x00 ReportErrorType9  0x003f19fc
//   +0x04 vfunc_1  0x003f1c84  the complete destructor body
//   +0x08 vfunc_2  0x003f1c38
//   +0x0c ReportResult4  0x003f1a3c  report result 4
//   +0x10 ReportResult2  0x003f1a60
//   +0x14 ReportErrorType12  0x003f1378  report the error type, falls through into
//                               NetLib::Error::NijiNetworkErrorManager::SetNetworkError
//   ... ReportResult5..ReportFatalError
// NetLib::Error::NijiNetworkErrorDetectBattleSpot and its siblings add
// this-adjusting copies of the callbacks (vfunc2_0, vfunc5_3, ...).
namespace NetLib
{
namespace Error
{
class NijiNetworkErrorDetectDefault
{
public:
    virtual void ReportErrorType9(void);  // +0x00 0x003f19fc
    virtual void vfunc_1(void);  // +0x04 0x003f1c84
    virtual void vfunc_2(void);  // +0x08 0x003f1c38
    virtual void ReportResult4(void);  // +0x0c 0x003f1a3c
    virtual void ReportResult2(void);  // +0x10 0x003f1a60
    virtual void ReportErrorType12(void);  // +0x14 0x003f1378
    virtual void ReportResult5(void);  // +0x18 0x003f1b58
    virtual void ReportResult6(void);  // +0x1c 0x003f1ac8
    virtual void ReportResult7(void);  // +0x20 0x003f1aec
    virtual void ReportResult1(void);  // +0x24 0x003f1aa4
    virtual void vfunc_10(void); // +0x28 0x003f1b10
    virtual void ReportErrorCode(void); // +0x2c 0x003f1a84
    virtual void vfunc_12(void); // +0x30 0x003f1ba0
    virtual void vfunc_13(void); // +0x34 0x003f1bc4
    virtual void vfunc_14(void); // +0x38 0x003f1b7c
    virtual void ReportResult3(void); // +0x3c 0x003f1b34
    virtual void ReportFatalError(void); // +0x40 0x003f1a1c

private:
    u8 m_unk04[0x14];         // 0x04, the remaining vptrs of the six groups
    u8 m_error18[0x0c];       // 0x18, the NijiNetworkError the callbacks fill
    void* m_pErrorManager24;  // 0x24, NetLib::Error::NijiNetworkErrorManager*
};
} // namespace Error
} // namespace NetLib

#endif // MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORDETECTDEFAULT_H
