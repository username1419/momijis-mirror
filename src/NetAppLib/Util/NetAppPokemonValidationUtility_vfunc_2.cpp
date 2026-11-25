// NetAppLib::Util::NetAppPokemonValidationUtility::vfunc_2 @ 0x00479598
// (108-byte retail span, 0x00479598..0x00479604).
// Reports one raw result code: it builds a result record through func_003f0cbc,
// attaches the caller's code to it through func_003f07f8, hands it to the
// NijiNetworkErrorManager singleton and releases the listener at +0x124. The
// per-slot state at +0xc is then cleared through func_004d1c9c and the payload
// flag byte at +0x18 is set to 2 so the next step knows the report was sent.
//
// Image symbol: _ZN9NetAppLib4Util30NetAppPokemonValidationUtility18SetResultErrorCodeEjj
//
// Lane: asm. The pin is arity-less (`...vfunc_2Ev`) but retail reads r2 and
// passes it to func_003f07f8 as the result code, so a C++ spelling would have to
// declare the parameter and rename the symbol
// (notes/asm_to_cpp.md, "Arity pinned as Ev").
extern "C"
{
__asm void _ZN9NetAppLib4Util30NetAppPokemonValidationUtility18SetResultErrorCodeEjj()
{
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    IMPORT func_004d1c9c
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r2
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f07f8
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398

    ldr r0, [r4, #0x124]
    cmp r0, #0
    beq |L4795e0|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
|L4795e0|
    mov r1, #2
    add r0, r4, #12
    bl func_004d1c9c
    mov r0, #2
    strb r0, [r4, #24]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
