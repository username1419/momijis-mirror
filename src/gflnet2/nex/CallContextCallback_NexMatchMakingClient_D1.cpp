// gflnet2::nex::CallContextCallback<gflnet2::nex::NexMatchMakingClient>::~CallContextCallback
// @ 0x0040ef30 (retail span 0x0040ef30..0x0040ef34, 4 bytes).
// Complete-object destructor of the callback adapter. The nn::nex::Callback base owns the
// call context, so nothing is torn down at this level and the body is a bare return.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackINS0_20NexMatchMakingClientEED1Ev
//
// Lane: asm. One C++ definition of `~CallContextCallback()` emits the complete-object D1 and
// the deleting D0 as a single section, and retail pins the 4-byte D1 on its own.
//
// C++ equivalent: CallContextCallback<T>::~CallContextCallback() {}
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackINS0_20NexMatchMakingClientEED1Ev()
{
    bx lr
}
}
