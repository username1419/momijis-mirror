// gflnet2::nex::NexP2pStationManager::~NexP2pStationManager @ 0x00412404
// (retail span 0x00412404..0x00412414, 16 bytes).
// Deleting destructor: re-points the vptr and tail-calls operator delete; the class adds no
// state of its own, so nothing else is torn down.
//
// Image symbol: _ZN7gflnet23nex20NexP2pStationManagerD0Ev
//
// Lane: asm. The vptr is a fixed literal (`ldr r1,=0x0064bdf0`) instead of a relocatable
// _ZTV reference, and one C++ `~NexP2pStationManager(){}` would emit the D0/D1 pair and its own
// _ZTV.
//
// C++ equivalent:
//   NexP2pStationManager::~NexP2pStationManager() {}   // +0x04 deleting, compiler appends delete
extern "C"
{
__asm void _ZN7gflnet23nex20NexP2pStationManagerD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, =0x0064bdf0
    str r1, [r0]
    b _ZdlPv
}
}
