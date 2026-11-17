// Savedata::CTRSaveLoadControl::vfunc_13 @ 0x00456244 (retail span 0x00456244..0x004562a0,
// 92 bytes).
// Vtable slot +0x34, cancel a pending save: runs the request helper func_004561c4 for kind 1,
// raises the fatal error when the control at +0x4 reports a negative result, then releases the
// observer at +0x20 through its slots +0x18 and +0x28 and clears the pointer.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8vfunc_13Ev
//
// Embedded asm: the second half is retail's own encoding kept as `DCD` words (the pc-relative
// literal load, the conditional `blx` on the result's sign bit and the interworking `pop`), a
// mixed form the assembler here does not take as mnemonics.

extern "C"
{
// C++ shape: cancel request kind 1; throw on a negative result; release and clear the observer.
__asm void _ZN8Savedata18CTRSaveLoadControl8vfunc_13Ev()
{
    IMPORT func_004561c4
    IMPORT func_00349950
    push {r4, lr}
    mov r4, r0
    mov r1, #1
    bl func_004561c4
    ldr r0, [r4, #4]
    bl func_00349950
    DCD 0xe3500000
    DCD 0x0a00000b
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00003
    DCD 0xe1a00000
    DCD 0xe5940004
    DCD 0xe28f100c
    DCD 0xe2800801
    DCD 0xe2800c0a
    DCD 0xe590003c
    DCD 0xe1b02fa0
    DCD 0x1bf2be28
|L_00456294|
    mov r0, r4
    DCD 0xe8bd4010
    DCD 0xe1a00000
}
}
