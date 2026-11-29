// NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult2 @ 0x003f1a60 (36-byte retail span,
// 0x003f1a60..0x003f1a84).
//
// Reports "result 2" to the error manager: fills the embedded NijiNetworkError at +0x18
// with result code 2 and hands it to the manager at +0x24. The manager call is the last
// statement, so retail reaches it with a tail branch.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7ReportResult2Ev
#include <nn/types.h>

#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C" void func_003f0bf0(void* pError, s32 result); // NetLib::Error::NijiNetworkError::SetResult
extern "C" void func_003f1398(void* pManager, void* pError); // NetLib::Error::NijiNetworkErrorManager::SetNetworkError

namespace NetLib
{
namespace Error
{
    void NijiNetworkErrorDetectDefault::ReportResult2(void)
    {
        func_003f0bf0(m_error18, 2);
        func_003f1398(m_pErrorManager24, m_error18);
    }

} // namespace Error
} // namespace NetLib
