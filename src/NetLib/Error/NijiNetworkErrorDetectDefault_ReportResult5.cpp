// NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult5 @ 0x003f1b58
// (36-byte retail span, 0x003f1b58..0x003f1b7c).
// The "result 5" callback of the primary vtable group at 0x0064b60c: it stamps
// result 5 on the embedded NijiNetworkError at +0x18 and hands that object to the
// network error manager at +0x24.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7ReportResult5Ev
#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C"
{
    void func_003f0bf0(void* pError, u32 result);     // NijiNetworkError::SetResult
    void func_003f1398(void* pManager, void* pError); // NijiNetworkErrorManager::SetNetworkError
}

void NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult5()
{
    func_003f0bf0(m_error18, 5);
    func_003f1398(m_pErrorManager24, m_error18);
}
