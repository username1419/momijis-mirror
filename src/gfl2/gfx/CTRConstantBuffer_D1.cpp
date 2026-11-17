// gfl2::gfx::ctr::CTRConstantBuffer::~CTRConstantBuffer @ 0x0035135c (retail span
// 0x0035135c..0x00351394, 56 bytes).
// Complete-object destructor: publishes the CTRConstantBuffer vptr and, when the
// locked buffer word at +0x10 is set, releases it through core slot 4.
//
// Image symbol: _ZN4gfl23gfx3ctr17CTRConstantBufferD1Ev
//
// Lane: asm, destructor. The vptr is the fixed literal 0x00648e70 from the pool;
// a C++ destructor emits the D0/D1 pair (D0 pinned separately) plus
// `_ZTV17CTRConstantBuffer`, which retail keeps in the raw data tail.
//
// C++ equivalent:
//   ~CTRConstantBuffer() { if (dwUnk10 != 0) pCore->Release(this); }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr17CTRConstantBufferD1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #16]
    mov r4, r0
    ldr r0, [pc, #32]
    cmp r1, #0
    str r0, [r4]
    beq L_00351388
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_00351388
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648e70
}
}
