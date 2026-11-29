// NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult7 @ 0x003f1aec (36-byte retail span, 0x003f1aec..0x003f1b10).
// The "result 7" callback: it stamps result 7 on the embedded NijiNetworkError
// at +0x18 and hands that object to the network error manager.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7ReportResult7Ev
//
// Lane: cpp. Retail's two calls and the tail call are the plain statements below,
// the same shape already verified exactly in NijiNetworkErrorDetectDefault_vfunc_3.cpp.
#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C"
{
    void func_003f0bf0(void* pError, u32 result);           // NijiNetworkError::SetResult
    void func_003f1398(void* pManager, void* pError);        // NijiNetworkErrorManager::SetNetworkError
}

void NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult7()
{
    func_003f0bf0(m_error18, 7);
    func_003f1398(m_pErrorManager24, m_error18);
}
