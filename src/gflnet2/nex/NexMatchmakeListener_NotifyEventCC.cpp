// gflnet2::nex::NexMatchmakeListener::NotifyEventCC @ 0x0041204c (retail span
// 0x0041204c..0x00412050, 4 bytes).
//
// vtable slot 0x28. Empty default of the matchmaking listener: the P2p process classes
// that embed the listener never override it, so the slot only has to return.
//
// Image symbol: _ZN7gflnet23nex20NexMatchmakeListener13NotifyEventCCEv
//
// Lane: asm. The pinned symbol spells the slot with a length prefix of 7
// (`7vfunc_10`) while the member declared in include/gflnet2/nex/NexMatchmakeListener.h,
// `vfunc_10`, mangles as `8vfunc_10`; a C++ definition therefore lands in a section under
// a different symbol and cannot bind to retail's spelling. The __asm definition takes the
// raw image symbol, which is the only way to reach the 4-byte `bx lr` at this address.
//
// C++ equivalent:
//   void NexMatchmakeListener::NotifyEventCC()
//   {
//   }
extern "C"
{
__asm void _ZN7gflnet23nex20NexMatchmakeListener13NotifyEventCCEv()
{
    bx      lr
}
}
