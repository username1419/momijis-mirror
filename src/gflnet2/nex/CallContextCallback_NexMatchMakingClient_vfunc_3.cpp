// gflnet2::nex::CallContextCallback<gflnet2::nex::NexMatchMakingClient>::vfunc_3
// @ 0x0057979c (retail span 0x0057979c..0x005797c8, 44 bytes)
// Slot 3 runs the deferred callback: the member function recorded at +0x8 is
// applied to the client at +0x4 with the argument at +0x10. The adjustment word
// carries the virtual-call bit, so a virtual target is fetched from the slot the
// word names. The call is the last thing the slot does, so retail tail-jumps.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackINS0_20NexMatchMakingClientEE7vfunc_3Ev
//
// Lane: cpp. A member-pointer call through the {function, adjustment} pair
// compiles to retail's tst/add-asr/ldr pair and the `bx r2` tail call.
#include <gflnet2/nex/CallContextCallback.h>

namespace gflnet2
{
    namespace nex
    {
        class NexMatchMakingClient;
    }
}

template <>
void gflnet2::nex::CallContextCallback<gflnet2::nex::NexMatchMakingClient>::vfunc_3()
{
    (pObject->*pMethod)(pArg);
}
