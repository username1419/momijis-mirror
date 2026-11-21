// gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPersonalDataManager>::GetInstance
// @ 0x0035fe30 (16-byte retail span, 0x0035fe30..0x0035fe40; 12 bytes of code
// plus the literal-pool word: `ldr r0,=0x006a39b8 / ldr r0,[r0] / bx lr`).
//
// The JoinFestaPersonalDataManager singleton getter. The constructor publishes
// the instance in the singleton slot (0x006a39b8), which the raw data-tail stub
// emits: this TU only reads it.
//
// The slot is named by its image symbol, i.e. the equivalent of the header's
// `SingletonAccessor<T>::GetInstance()`. The body stays a C function because the
// header's static member would take the accessor's own address in r0, and that
// word would occupy retail's literal-pool slot.
//
// Image symbol:
// _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
#include <NetAppLib/JoinFesta/JoinFestaPersonalDataManager.h>

using gfl2::base::_ZN4gfl24base9SingletonIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE10s_pInstanceE;

extern "C" NetAppLib::JoinFesta::JoinFestaPersonalDataManager*
_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv()
{
    return _ZN4gfl24base9SingletonIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE10s_pInstanceE;
}
