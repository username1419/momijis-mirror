// NetAppLib::JoinFestaUI::JoinFestaPlayerData complete destructor @ 0x00461a30
// (retail span 0x00461a30..0x00461a50, 32 bytes; the span ends with the literal pool
// word 0x0064d538).
// Installs the vtable at +0x0 and tail-calls the JoinFesta::JoinFestaPersonalData
// complete destructor, returning the object address.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV
// reference, and the address is stepped forward by 0x274 and back again around that
// store.
//
// C++ shape: `vptr = 0x0064d538; JoinFestaPersonalData::~JoinFestaPersonalData();`
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev()
{
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #0x274
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #0x274
    b _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    DCD 0x0064d538
}
}
