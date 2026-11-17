// NetAppLib::Util::NetAppPokeModelUtility::ModelEnvironment::~ModelEnvironment
// @ 0x00477b90 (retail span 0x00477b90..0x00477bcc, 60 bytes).
//
// Non-deleting destructor: republishes the vptr and, when the environment is
// still the owner, runs the compiled-out assertion shape before returning the
// object.
//
// Image symbol: _ZN9NetAppLib4Util22NetAppPokeModelUtility16ModelEnvironment7vfunc_0Ev
//
// Lane: asm. Three constructs keep it out of source: the vptr store uses the
// fixed literal 0x0064e07c where C++ emits a `_ZTV` reference, the slot is the
// class's key function so any C++ definition would publish that vtable, and the
// guard is the four-zero-argument assert stub ending in the `mov r0,r0`
// interworking barrier (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN9NetAppLib4Util22NetAppPokeModelUtility16ModelEnvironment7vfunc_0Ev()
{

    push {r4, lr}
    ldrb r1, [r0, #0x20]
    mov r4, r0
    ldr r0, =0x0064e07c
    cmp r1, #0
    str r0, [r4]
    beq |L477bc0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L477bc0|
    mov r0, r4
    pop {r4, pc}
}
}
