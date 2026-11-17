// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc4_0 @ 0x004ca04c (retail
// span 0x004ca04c..0x004ca070, 36 bytes).
// Secondary vtable 0x0064b67c (offset-to-top -12) slot 0x0: operands are the
// detector's subobject at +0xc, so the same "report result 6" call as the
// primary slot +0x1c runs against this - 12.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc4_0Ev
//
// This is a multiple-inheritance copy of the callback: the pin takes no argument
// because the class header models vfunc4_0 nowhere, so the body is defined with C
// linkage and takes retail's `this` (the secondary subobject) as its only
// parameter. The base object really is `this - 12`, which §6 allows for an
// adjustor body.
//
// C++ equivalent:
//   void NijiNetworkErrorDetectDefault::vfunc4_0()
//   {
//       NijiNetworkErrorDetectDefault* pBase = (NijiNetworkErrorDetectDefault*)((u8*)this - 12);
//       pBase->m_error18.SetResult(6);
//       pBase->m_pErrorManager24->SetNetworkError(&pBase->m_error18);
//   }

#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C" void func_003f0bf0(void* pError, u32 result);
extern "C" void func_003f1398(void* pManager, void* pError);

extern "C" void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc4_0Ev(void* pThis)
{
    u8* pBase = (u8*)pThis - 12;

    func_003f0bf0(pBase + 0x18, 6);
    func_003f1398(*(void**)(pBase + 0x24), pBase + 0x18);
}
