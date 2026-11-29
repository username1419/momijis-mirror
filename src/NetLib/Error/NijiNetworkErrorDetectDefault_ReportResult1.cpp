// NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult1 @ 0x003f1b10 (retail
// span 0x003f1b10..0x003f1b34, 36 bytes).
// Primary vtable slot +0x28: fills the embedded NijiNetworkError at +0x18 with
// result 1 and hands it to the error manager at +0x24.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8ReportResult1Ev
//
// The two callees are still raw stubs: func_003f0bf0 sets the result on the
// embedded error, func_003f1398 is
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError.
//
// C++ equivalent:
//   void NijiNetworkErrorDetectDefault::ReportResult1()
//   {
//       m_error18.SetResult(1);
//       m_pErrorManager24->SetNetworkError(&m_error18);
//   }

#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C" void func_003f0bf0(void* pError, u32 result);
extern "C" void func_003f1398(void* pManager, void* pError);

void NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult1()
{
    func_003f0bf0(m_error18, 1);
    func_003f1398(m_pErrorManager24, m_error18);
}
