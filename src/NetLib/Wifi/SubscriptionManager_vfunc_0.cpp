// NetLib::Wifi::SubscriptionManager::vfunc_0 @ 0x003ee460 (retail span
// 0x003ee460..0x003ee464, 4 bytes).
// Primary vtable slot +0x00: the empty listener hook every SubscriptionManager
// installs and no caller relies on.
//
// Image symbol: _ZN6NetLib4Wifi19SubscriptionManager7vfunc_0Ev
//
// vfunc_0 is the first virtual declared in the class body (the key function), so
// a C++ member definition would make armcc emit _ZTVN6NetLib4Wifi19SubscriptionManagerE,
// which retail keeps in the raw data tail. The empty body is defined with C
// linkage under the pinned symbol instead.
//
// C++ equivalent:
//   void SubscriptionManager::vfunc_0() {}

#include <NetLib/Wifi/SubscriptionManager.h>

extern "C" void _ZN6NetLib4Wifi19SubscriptionManager7vfunc_0Ev() {}
