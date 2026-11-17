// gfl2::gfx::Texture deleting destructor @ 0x0035498c (retail span
// 0x0035498c..0x003549ec, 96 bytes, ending in the vptr literal).
// Publishes the literal vptr 0x00648f84, releases the eight surface pointers at
// +0x28..+0x44 through vtable slot 1 and clears each slot, then hands the object to
// vtable slot 4 of the gfx core at +0x4.
//
// Image symbol: _ZN4gfl23gfx7TextureD0Ev
//
// Embedded asm: fixed-literal vptr store plus the eight-iteration release loop that
// clears each slot right after the call, a store order armcc does not keep.
//
// C++ shape: vptr = 0x00648f84; for each of the eight surfaces at +0x28, release it
// and store NULL; pCore->vfunc_4(this).
extern "C"
{
__asm void _ZN4gfl23gfx7TextureD0Ev()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #72]
    mov r7, r4
    str r0, [r6]
L_003549a4
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #40]
    cmp r0, #0
    beq L_003549c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #40]
L_003549c4
    add r4, r4, #1
    cmp r4, #8
    bcc L_003549a4
    ldr r0, [r6, #4]
    mov r1, r6
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, r7, r8, lr}
    bx r2
    DCD 0x00648f84
}
}
