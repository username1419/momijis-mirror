// NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult6 @ 0x003f1ac8 (retail
// span 0x003f1ac8..0x003f1aec, 36 bytes).
// Primary vtable slot +0x1c: fills the embedded NijiNetworkError at +0x18 with
// result 6 and hands it to the error manager at +0x24.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7ReportResult6Ev
//
// The two callees are still raw stubs: func_003f0bf0 sets the result on the
// embedded error, func_003f1398 is
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError.
//
// C++ equivalent:
//   void NijiNetworkErrorDetectDefault::ReportResult6()
//   {
//       m_error18.SetResult(6);
//       m_pErrorManager24->SetNetworkError(&m_error18);
//   }

#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C" void func_003f0bf0(void* pError, u32 result);
extern "C" void func_003f1398(void* pManager, void* pError);

void NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult6()
{
    func_003f0bf0(m_error18, 6);
    func_003f1398(m_pErrorManager24, m_error18);
}
