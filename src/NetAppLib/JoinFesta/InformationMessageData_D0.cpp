// C++: ~InformationMessageData() body followed by operator delete(this).
//
// Retail span 0x00484f6c (32 bytes).

#include <NetAppLib/JoinFesta/InformationMessageData.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22InformationMessageDataD0Ev()
{
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #8
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
    DCD 0x0064e53c
}
}
