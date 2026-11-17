// gflnet2::nex::CallContextCallback<gflnet2::nex::NexManager>::~CallContextCallback @ 0x0040ef10
// (4-byte retail span, 0x0040ef10..0x0040ef14)
//
// Complete-object destructor of the deferred-call record. The base
// nn::nex::Callback owns everything, so the slot is a bare return.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackINS0_10NexManagerEED1Ev
//
// Lane: asm. Complete-object destructor group pin (D1): the class template's
// destructor is the key function of every instantiation, so a C++ definition
// would also emit `_ZTV<CallContextCallback<NexManager>>` and the D0 slot.
//
// C++ equivalent:
//   CallContextCallback<NexManager>::~CallContextCallback()
//   {
//   }
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackINS0_10NexManagerEED1Ev()
{
    bx lr
}
}
