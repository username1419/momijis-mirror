// NetAppLib::JoinFesta::JoinFestaPersonalData::~JoinFestaPersonalData @
// 0x00484f0c (32-byte retail span, 0x00484f0c..0x00484f2c; vtable slot 0x04,
// deleting variant).
// Deleting destructor of the per-friend Festival Plaza record: it stores the vptr
// and nothing else, then re-bases `this` out of the post-index write-back before
// tail-branching into operator delete.
//
// Image symbol: _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD0Ev
//
// C++ equivalent: `~JoinFestaPersonalData()` then `operator delete(this)`.
//
// Lane: asm. vptr literal 0x0064e52c (vtable 0x0064e524 + 8) where C++ emits
// _ZTVN9NetAppLib9JoinFesta21JoinFestaPersonalDataE; the store is the post-index
// write-back `str r1, [r0], #76` rewound by `sub r0, r0, #76` with a `mov r0, r0`
// interworking pad word between them, and the destructor is the header's first
// virtual, so a C++ definition is the key function and places _ZTV plus the
// complete-object sibling 0x00484f30 here.

#include <NetAppLib/JoinFesta/JoinFestaPersonalData.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #76
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #76
    b _ZdlPv
    DCD 0x0064e52c
}
}
