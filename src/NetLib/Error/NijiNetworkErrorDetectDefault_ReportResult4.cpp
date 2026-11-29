// NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult4 @ 0x003f1a3c (36-byte retail span, 0x003f1a3c..0x003f1a60).
// The "result 4, not an error" callback: it stamps result 4 on the embedded
// NijiNetworkError at +0x18 and hands that object to the network error manager.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7ReportResult4Ev
#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C"
{
    void func_003f0bf0(void* pError, u32 result);           // NijiNetworkError::SetResult
    void func_003f1398(void* pManager, void* pError);        // NijiNetworkErrorManager::SetNetworkError
}

void NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult4()
{
    func_003f0bf0(m_error18, 4);
    func_003f1398(m_pErrorManager24, m_error18);
}
