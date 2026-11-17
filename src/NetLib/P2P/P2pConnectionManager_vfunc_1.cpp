// NetLib::P2P::P2pConnectionManager::vfunc_1 @ 0x003f1498 (retail span
// 0x003f1498..0x003f14b0, 24 bytes).
//
// Primary vtable slot 0x04: records connection result 0x11 in the byte at +0x14
// (`connectResult` in the header) and then returns the
// gfl2::base::SingletonAccessor<NetLib::Error::NijiNetworkErrorManager>
// instance, so the manager pointer it fetches is what the caller receives.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7vfunc_1Ev
//
// Lane: asm. The body ends with `pop {r4, lr}; mov r0, r0`, the barrier armcc
// leaves when the singleton's return value is passed straight through, and the
// header declares no vfunc_1 (its virtual list starts at vfunc_2, slot 0x08), so
// there is no declaration to define and no way to tell whether slot 0x04 is a
// real member or the deleting destructor.
//
// C++ equivalent:
//   void* P2pConnectionManager::vfunc_1()
//   {
//       connectResult = 0x11;   // +0x14
//       return gfl2::base::SingletonAccessor<NetLib::Error::NijiNetworkErrorManager>::GetInstance();
//   }

#include <NetLib/P2P/P2pConnectionManager.h>

extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_1Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov     r1, #0x11
    push    {r4, lr}
    strb    r1, [r0, #0x14]
    bl      _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    pop     {r4, lr}
    mov     r0, r0
}
}
