// Savedata::BattleFesSave::~BattleFesSave (deleting) @ 0x0044fe60 (retail span
// 0x0044fe60..0x0044fea4, 68 bytes: 60 of code plus the two pool words).
// Deleting form of the destructor: stores the class vptr 0x0064d0f0, zeroes the 924-byte
// payload at +0x4, destroys the two 312-byte elements at +0xec and frees the object through the
// operator delete thunk func_00301810.
//
// Image symbol: _ZN8Savedata13BattleFesSaveD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the array
// teardown is a direct `__aeabi_vec_dtor` call whose element destructor is a pool pointer.

extern "C"
{
// C++ shape: vptr store; 924 bytes cleared at +0x4; the two elements at +0xec destroyed;
// operator delete(this).
__asm void _ZN8Savedata13BattleFesSaveD0Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_vec_dtor
    IMPORT func_00301810
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #44]
    mov r1, #924
    str r0, [r4]
    add r0, r4, #4
    bl __aeabi_memclr4
    ldr r1, [pc, #28]
    mov r3, #2
    mov r2, #312
    add r0, r4, #236
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b func_00301810
    DCD 0x0064d0f0
    DCD 0x0044eb20
}
}
