// gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance
// @ 0x0035fe00 (16-byte retail span, 0x0035fe00..0x0035fe10; 12 bytes of code
// plus the literal-pool word: `ldr r0,=0x006a39ac / ldr r0,[r0] / bx lr`).
//
// The JoinFestaPacketManager singleton getter. The constructor publishes the
// instance in the singleton slot (0x006a39ac), which the raw data-tail stub
// emits: this TU only reads it.
//
// The slot is named by its image symbol, i.e. the equivalent of the header's
// `SingletonAccessor<T>::GetInstance()`. The body stays a C function because the
// header's static member would take the accessor's own address in r0, and that
// word would occupy retail's literal-pool slot.
//
// Image symbol:
// _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

using gfl2::base::_ZN4gfl24base9SingletonIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE10s_pInstanceE;

extern "C" NetAppLib::JoinFesta::JoinFestaPacketManager*
_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv()
{
    return _ZN4gfl24base9SingletonIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE10s_pInstanceE;
}
