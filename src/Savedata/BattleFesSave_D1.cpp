// Savedata::BattleFesSave::~BattleFesSave @ 0x0044fea4 (64-byte retail span,
// 0x0044fea4..0x0044fee4).
//
// Complete destructor: stores the class vtable (0x0064d0f0, the +0x08 slot of the
// vtable group), clears the 0x39c-byte payload and runs the element destructor at
// 0x0044eb20 over the 26-element, 312-byte array at +0xec.
//
// Image symbol: _ZN8Savedata13BattleFesSaveD1Ev
//
// Lane: asm. The vptr store is a fixed literal and the destructor is the class's
// key function, so a C++ definition would emit _ZTVBattleFesSave; spelling it in
// C++ would also emit the D0 group.
//
// C++ equivalent: the vtable word and the array element destructor both come
// from retail, so the body below is the only form that reaches them.
extern "C"
{
__asm void _ZN8Savedata13BattleFesSaveD1Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    mov r1, #924
    str r0, [r4]
    add r0, r4, #4
    bl __aeabi_memclr4
    ldr r1, [pc, #24]
    mov r3, #2
    mov r2, #312
    add r0, r4, #236
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064d0f0
    DCD 0x0044eb20
}
}
