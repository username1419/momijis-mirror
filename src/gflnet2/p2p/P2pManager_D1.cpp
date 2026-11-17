// gflnet2::p2p::P2pManager::~P2pManager @ 0x004132e4 (36-byte retail span, 0x004132e4..0x00413308)
//
// Complete-object destructor: re-points the vptr at 0x0064be14, clears the P2P
// instance pair at 0x006905ac and tail-calls the gfl2::proc::Manager base
// destructor at 0x00363380.
//
// Image symbol: _ZN7gflnet23p2p10P2pManagerD1Ev
//
// Lane: asm. Complete-object destructor group pin (D1) with the fixed vptr
// literal 0x0064be14 and the base destructor reached as a tail branch; the C++
// spelling emits its own D0 and the vtable.
//
// C++ equivalent:
//   P2pManager::~P2pManager()
//   {
//       s_pInstance = NULL;   // 0x006905ac, the pair { instance, parent }
//       s_pParent = NULL;     // 0x006905b0
//       // gfl2::proc::Manager::~Manager() follows as a tail call
//   }
extern "C"
{
__asm void _ZN7gflnet23p2p10P2pManagerD1Ev()
{
    IMPORT _ZN4gfl24proc7Manager7vfunc_1Ev
    ldr r1, =0x006905ac
    ldr r3, =0x0064be14
    mov r2, #0
    str r3, [r0]
    str r2, [r1]
    str r2, [r1, #4]
    b _ZN4gfl24proc7Manager7vfunc_1Ev
}
}
