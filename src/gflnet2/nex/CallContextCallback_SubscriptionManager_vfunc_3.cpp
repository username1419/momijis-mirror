// gflnet2::nex::CallContextCallback<NetLib::Wifi::SubscriptionManager>::vfunc_3 @ 0x005796c0 (44-byte retail span, 0x005796c0..0x005796ec)
// Slot 3 runs the callback: it calls the member function recorded at +0x8 on
// the client at +0x4, passing the argument at +0x10. The recorded member
// function may be a virtual one, so the `this` adjustment word carries the
// virtual-call bit and the call goes through the slot the word names. The call
// is the last thing the slot does, so retail tail-jumps to it.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib4Wifi19SubscriptionManagerEE7vfunc_3Ev
#include <gflnet2/nex/CallContextCallback.h>

namespace NetLib
{
    namespace Wifi
    {
        class SubscriptionManager;
    }
}

template <>
void gflnet2::nex::CallContextCallback<NetLib::Wifi::SubscriptionManager>::vfunc_3()
{
    (pObject->*pMethod)(pArg);
}
