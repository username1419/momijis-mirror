// NetAppLib::JoinFesta::JoinFestaPersonalData::~JoinFestaPersonalData @ 0x00484f30
// (28-byte retail span, 0x00484f30..0x00484f4c).
//
// Complete-object destructor, vtable slot +0x00: the record owns no heap, so all
// it does is store the class vptr (0x0064e52c) and return `this`. The object is
// advanced by 76 bytes by the store's writeback and restored afterwards.
//
// Image symbol: _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
//
// Lane: asm. The vptr is a fixed literal and the D0/D1 pair shares one pin; a C++
// destructor references `_ZTV<Class>`, and the `mov r0, r0` barrier after the
// writeback store has no source form either.
#include <NetAppLib/JoinFesta/JoinFestaPersonalData.h>

// C++ equivalent:
//   void JoinFestaPersonalData::~JoinFestaPersonalData()
//   {
//   }
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev()
{
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #76
    mov r0, r0
    sub r0, r0, #76
    pop {r4, pc}
    DCD 0x0064e52c
}
}
