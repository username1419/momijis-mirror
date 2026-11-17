// gflnet2::nex::NexP2pStationManager complete-object destructor: nothing to
// release, so the body only re-points the vptr (0x0064bdf0 = vtable + 8).
//
// Retail span 0x00412414..0x00412424 (16 bytes, incl. the literal-pool word).
extern "C"
{
__asm void _ZN7gflnet23nex20NexP2pStationManagerD1Ev()
{
    ldr r1, =0x0064bdf0
    str r1, [r0]
    bx lr
}
}
