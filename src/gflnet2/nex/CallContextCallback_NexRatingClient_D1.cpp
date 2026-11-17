// gflnet2::nex::CallContextCallback<NetLib::P2P::NexRatingClient>::~CallContextCallback @ 0x0040eef8
// (4-byte retail span, 0x0040eef8..0x0040eefc)
//
// Complete-object destructor of the deferred-call record. The base
// nn::nex::Callback owns everything, so the slot is a bare return.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib3P2P15NexRatingClientEED1Ev
//
// Lane: asm. Complete-object destructor group pin (D1): the class template's
// destructor is the key function of every instantiation, so a C++ definition
// would also emit `_ZTV<CallContextCallback<NexRatingClient>>` and the D0 slot.
//
// C++ equivalent:
//   CallContextCallback<NexRatingClient>::~CallContextCallback()
//   {
//   }
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackIN6NetLib3P2P15NexRatingClientEED1Ev()
{
    bx lr
}
}
