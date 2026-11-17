// gflnet2::nex::CallContextCallback<gflnet2::nex::NexDataStoreClient>::vfunc_3 @ 0x00579770
// (44-byte retail span, 0x00579770..0x0057979c)
//
// Slot 3 runs the callback: it calls the member function recorded at +0x8 on
// the client at +0x4, passing the argument at +0x10. The recorded member
// function may be virtual, so the `this` adjustment word carries the
// virtual-call bit and the call goes through the slot the word names. The call
// is the last thing the slot does, so retail tail-jumps to it.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackINS0_18NexDataStoreClientEE7vfunc_3Ev
#include <gflnet2/nex/CallContextCallback.h>

namespace gflnet2
{
    namespace nex
    {
        class NexDataStoreClient;
    }
}

template <>
void gflnet2::nex::CallContextCallback<gflnet2::nex::NexDataStoreClient>::vfunc_3()
{
    (pObject->*pMethod)(pArg);
}
