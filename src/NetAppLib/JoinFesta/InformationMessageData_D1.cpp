// NetAppLib::JoinFesta::InformationMessageData::~InformationMessageData @ 0x00484f8c
// (retail span 0x00484f8c..0x00484fa8, 28 bytes).
// Destroys a message descriptor: installs the class vtable over the object word,
// then tears down the JoinFestaPersonalData base sub-object at +0x8 and leaves
// the outer object's address in r0.
//
// Image symbol: _ZN9NetAppLib9JoinFesta22InformationMessageDataD1Ev
//
// Lane: asm. A non-deleting destructor has no C++ spelling that keeps this TU
// alone: `~InformationMessageData()` makes armcc emit the D0/D1/D2 group at once,
// and the vptr store it emits names `_ZTVInformationMessageData`, while retail
// stores the fixed literal 0x0064e53c that lives in this span's own pool word
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22InformationMessageDataD1Ev()
{
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #8
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    sub r0, r0, #8
    pop {r4, pc}
    DCD 0x0064e53c
}
}
