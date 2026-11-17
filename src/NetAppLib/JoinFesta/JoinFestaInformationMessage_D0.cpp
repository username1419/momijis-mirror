// NetAppLib::JoinFesta::JoinFestaInformationMessage::~JoinFestaInformationMessage
// @ 0x0048df44 (16-byte retail span, 0x0048df44..0x0048df54; vtable slot 0x04,
// deleting variant).
// Deleting destructor of the information-message list: it runs the
// complete-object destructor of the same class at 0x0048df54 and hands the
// storage to operator delete in a frame of its own.
//
// Image symbol: _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageD0Ev
//
// C++ equivalent: `~JoinFestaInformationMessage()` then `operator delete(this)`.
//
// Lane: asm. The span carries only the pinned D0 entry, a `bl` into the
// 0x0048df54 region and a tail branch into operator delete; a C++ destructor
// definition emits the complete-object body here as well, and since the header
// declares ~JoinFestaInformationMessage() as the class's first virtual it would
// also place _ZTVN9NetAppLib9JoinFesta27JoinFestaInformationMessageE, which has no
// scatter region.

#include <NetAppLib/JoinFesta/JoinFestaInformationMessage.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageD0Ev()
{
    IMPORT _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
