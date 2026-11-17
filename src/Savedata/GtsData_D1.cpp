// Savedata::GtsData::~GtsData @ 0x00459524 (28-byte retail span,
// 0x00459524..0x00459540).
//
// Complete destructor: stores the class vtable at 0x0064d3d8 and returns this;
// the payload at +0x1ec needs no teardown.
//
// Image symbol: _ZN8Savedata7GtsDataD1Ev
//
// Lane: asm. The vptr is a fixed literal that C++ can only reach through `_ZTV`,
// the destructor is the class's key function, and retail's `str r1, [r0], #492` /
// `sub r0, r0, #492` pair with a `mov r0, r0` marker no source form emits.
//
// C++ equivalent: store the vtable pointer, return this.
extern "C"
{
__asm void _ZN8Savedata7GtsDataD1Ev()
{
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #492
    mov r0, r0
    sub r0, r0, #492
    pop {r4, pc}
    DCD 0x0064d3d8
}
}
