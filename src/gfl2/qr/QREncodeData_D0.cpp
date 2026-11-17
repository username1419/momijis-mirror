// gfl2::qr::QREncodeData::D0 @ 0x0034bb48 (retail span 0x0034bb48..0x0034bb88,
// 64 bytes).
// Deleting destructor: republishes the class vtable, releases the module bit
// buffer with operator delete[], clears the geometry fields and returns the
// object itself to the global operator delete. It runs when a QREncodeData is
// destroyed through a pointer to a base or through delete.
//
// Image symbol: _ZN4gfl22qr12QREncodeDataD0Ev
//
// Lane: exact-lane impossible. A deleting destructor cannot be written in C++:
// one definition of ~QREncodeData() emits the D0, D1 and D2 variants together,
// while retail pins this one separately from its complete-object twin in
// QREncodeData_D1.cpp (notes/asm_to_cpp.md). The first instruction also stores
// the vptr literal 0x006487e4, which C++ would spell _ZTVN4gfl22qr12QREncodeDataE
// with no scatter region for the table (notes/vptr_store_generation.md).
extern "C"
{
__asm void _ZN4gfl22qr12QREncodeDataD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #52]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    beq L_0034bb70
    bl _ZdaPv
    str r5, [r4, #8]
L_0034bb70
    str r5, [r4, #12]
    mov r0, r4
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006487e4
}
}
