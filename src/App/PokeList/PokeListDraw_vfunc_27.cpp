// App::PokeList::PokeListDraw::vfunc_27 @ 0x002e4cb4 (336-byte retail span,
// 0x002e4cb4..0x002e4e04).
// vtable slot 0x6c: creates or updates the two owned scroll helpers. Without the
// scroll bar at +0xd0 it allocates and configures it (0x5c bytes); with it, it
// allocates and links the sub bar at +0x100 (0x74 bytes) unless one already
// exists. Both constructors are operator new overloads taking the heap at +0xa4.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw14CreateSubDrawsEv
//
// Embedded asm: both constructor failure arms clear r0..r3 and carry a
// `mov r0, r0` interworking pad, and the +0x100 publish path reloads the pair at
// +0xfc/+0x100 with `ldrd r0, [r4, #252]` before storing the high word through
// the low one; the function also ends with a dead `bx lr` after `pop {r4, pc}`.
// None of those shapes has a C++ spelling.
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw14CreateSubDrawsEv()
{
    IMPORT func_002dfd5c
    IMPORT func_002e7628
    IMPORT func_004a8b54
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002e0b24
    IMPORT func_002e778c
    IMPORT func_002e680c
    IMPORT func_002e6c60
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #200]
    sub sp, sp, #8
    cmp r0, #0
    beq L_002e4cd8
    bl func_002dfd5c
    cmp r0, #0
    beq L_002e4df8
L_002e4cd8
    ldr r0, [r4, #208]
    cmp r0, #0
    beq L_002e4d50
    bl func_002e7628
    cmp r0, #0
    nop
    beq L_002e4df8
    ldr r0, [r4, #256]
    cmp r0, #0
    movne r0, #1
    bne L_002e4df8
    ldr r0, [r4, #164]
    bl func_004a8b54
    mov r1, r0
    mov r0, #116
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e4d40
    ldr r2, [r4, #260]
    ldrb r1, [r4, #161]
    stm sp, {r1, r2}
    ldr r1, [r4, #164]
    ldr r3, [r4, #208]
    add r2, r4, #176
    bl func_002e0b24
L_002e4d40
    cmp r0, #0
    str r0, [r4, #256]
    bne L_002e4dec
    b L_002e4dd8
L_002e4d50
    ldr r0, [r4, #164]
    bl func_004a8b54
    mov r1, r0
    mov r0, #92
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e4d88
    ldr r1, [r4, #144]
    add r2, r4, #176
    str r1, [sp]
    ldr r1, [r4, #164]
    ldr r3, [r4, #200]
    bl func_002e778c
L_002e4d88
    cmp r0, #0
    str r0, [r4, #208]
    bne L_002e4da8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e4da8
    ldr r0, [r4, #208]
    bl func_002e680c
    ldr r0, [r4, #208]
    ldr r1, [r4, #252]
    ldr r2, [r4, #204]
    bl func_002e6c60
    ldr r1, [r4, #136]!
    ldr r0, [r4, #72]
    str r1, [r0, #32]
    nop
    nop
    b L_002e4df4
L_002e4dd8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e4dec
    ldrd r0, [r4, #252]
    str r1, [r0, #56]
L_002e4df4
    mov r0, #0
L_002e4df8
    add sp, sp, #8
    pop {r4, pc}
    bx lr
}
}
