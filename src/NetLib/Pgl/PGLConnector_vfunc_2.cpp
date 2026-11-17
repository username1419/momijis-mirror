// NetLib::Pgl::PGLConnector::vfunc_2 @ 0x003eae68 (retail span
// 0x003eae68..0x003eae90, 40 bytes).
// Primary vtable slot +0x08: hands the connector object at +0xb54 the mode flag
// byte at +0x207c through that object's vtable slot +0x38. Nothing happens while
// no connector is attached.
//
// Image symbol: _ZN6NetLib3Pgl12PGLConnector7vfunc_2Ev
//
// The attached connector is opaque (the header types +0xb54 nowhere), so the
// forward goes through the vtable word retail reads.
//
// C++ equivalent:
//   void PGLConnector::vfunc_2()
//   {
//       if (m_pConnectorB54) m_pConnectorB54->vfunc_14(m_bFlag207c);
//   }

#include <NetLib/Pgl/PGLConnector.h>

// Slot +0x38 of the connector object.
typedef void (*Vfunc14Fn)(void* pThis, u8 flag);

void NetLib::Pgl::PGLConnector::vfunc_2()
{
    void* pConnector = *(void**)((u8*)this + 0xb54);
    if (pConnector == NULL)
    {
        return;
    }

    u8 flag = *(u8*)((u8*)this + 0x207c);
    void** pVtbl = *(void***)pConnector;
    ((Vfunc14Fn)pVtbl[14])(pConnector, flag);
}
