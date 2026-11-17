// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc5_1 @ 0x004cb2b4 (retail
// span 0x004cb2b4..0x004cb2d4, 32 bytes).
// Secondary vtable 0x0064b690 (offset-to-top -16) slot 0x4: stores the caller's
// raw result code on the error object at this - 8 and hands that object to the
// error manager at this + 0x14.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_1Ev
//
// The pin has no parameters, but retail reads r1 (the result code) and addresses
// the object through the secondary subobject, so the body is defined with C
// linkage and retail's argument list; a C++ member definition would mangle
// ...vfunc5_1Ej. func_003f07f8 sets the raw code and func_003f1398 is
// NijiNetworkErrorManager::SetNetworkError.
//
// C++ equivalent:
//   void NijiNetworkErrorDetectDefault::vfunc5_1(u32 code)
//   {
//       NijiNetworkErrorDetectDefault* pBase = (NijiNetworkErrorDetectDefault*)((u8*)this - 16);
//       pBase->m_error18.SetResultErrorCode(code);
//       pBase->m_pErrorManager24->SetNetworkError(&pBase->m_error18);
//   }

#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C" void func_003f07f8(void* pError, u32 code);
extern "C" void func_003f1398(void* pManager, void* pError);

extern "C" void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_1Ev(void* pThis, u32 code)
{
    u8* pBase = (u8*)pThis - 16;

    func_003f07f8(pBase + 0x18, code);
    func_003f1398(*(void**)(pBase + 0x24), pBase + 0x18);
}
