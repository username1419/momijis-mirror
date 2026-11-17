// gflnet2::nex::CallContextCallback<NetLib::Wifi::SubscriptionManager>::~CallContextCallback
// (deleting) @ 0x0040ef04 (4-byte retail span, 0x0040ef04..0x0040ef08).
// The deleting destructor of the SubscriptionManager instantiation is just the
// forward to the inherited nn::nex base operator delete at 0x0017b9ec: the base
// destructor has already run, so the slot frees the storage.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib4Wifi19SubscriptionManagerEED0Ev
//
// Embedded asm: the retail body is a single tail branch to a fixed address. A C++
// deleting destructor would emit a vptr store plus `_ZdlPv`, i.e. reference the
// instantiation's `_ZTV`, which has no scatter region.
//
// C++ shape: the complete-object destructor followed by the inherited operator
// delete.
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackIN6NetLib4Wifi19SubscriptionManagerEED0Ev()
{
    IMPORT func_0017b9ec
    b func_0017b9ec
}
}
