// Field::EventMapJumpWithoutField::Start @ 0x003a20f8 (28-byte retail span,
// 0x003a20f8..0x003a2114).
//
// Prepares a fieldless map jump: copies the destination zone id and map id
// (+0x4c and +0x50) from the event owner passed in r1 into +0x18 and +0x1c.
//
// Image symbol: _ZN5Field24EventMapJumpWithoutField5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The body reads its argument from r1 while the pin spells `Ev`, so
// a C++ definition has to declare the parameter and the symbol becomes
// `...StartEPv`; the pin rename is recorded as repin-needed, not made here.

#include <Field/EventMapJumpWithoutField.h>

extern "C"
{
// C++ equivalent: void Field::EventMapJumpWithoutField::Start(void* pOwner)
// { m_mapId18 = pOwner->m_unk4c; m_mapId1c = pOwner->m_unk50; }
__asm void _ZN5Field24EventMapJumpWithoutField5StartEPN7GameSys14AppInit_UnkownE()
{
    ldr	r2, [r1, #36]
    ldr	r2, [r2, #76]
    str	r2, [r0, #24]
    ldr	r1, [r1, #36]
    ldr	r1, [r1, #80]
    str	r1, [r0, #28]
    bx	lr
}
}
