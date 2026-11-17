// gflnet2::nex::CallContextCallback<NetLib::Wifi::SubscriptionManager>::~CallContextCallback
// @ 0x0040ef08 (retail span 0x0040ef08..0x0040ef0c, 4 bytes).
// Complete-object destructor of the SubscriptionManager callback adapter. The nn::nex::Callback
// base owns the call context, so the body is a bare return.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib4Wifi19SubscriptionManagerEED1Ev
//
// Lane: asm. One C++ definition of `~CallContextCallback()` emits the complete-object D1 and
// the deleting D0 as a single section, and retail pins the 4-byte D1 on its own.
//
// C++ equivalent: CallContextCallback<T>::~CallContextCallback() {}
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackIN6NetLib4Wifi19SubscriptionManagerEED1Ev()
{
    bx lr
}
}
