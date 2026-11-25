// System::Skybox::SunMoon::vfunc_4 @ 0x003fe7c0 (retail span 0x003fe7c0..0x003fe8c4, 260
// bytes), vtable slot 0x10. Draws the two sun/moon parts held in the list at +0x18: it
// positions each part against the caller's context, then draws. With +0x10 clear only the
// second part is drawn, with argument 2; with +0x10 set the blend amount at +0x14 goes into
// both parts through slot 0x44 first, both draw with argument 3, and the +0x11 flag clears.
//
// Image symbol: _ZN6System6Skybox7SunMoon6UpdateEPN4gfl24math7Vector3E
//
// Embedded asm: the three slot 0x44 blend calls, the two positioning calls and the two draws
// keep retail's interleaving, and the second path leaves through the register restores into a
// `bx r2` tail call; the C++ form reorders the argument setup around both.

#include <System/Skybox/SunMoon.h>

extern "C"
{
// C++ shape: if (bBlendPending) push the blend into both parts, then for each part
//            { Position(pCtx); Draw(3); } - the other path positions both, draws parts[1].
__asm void _ZN6System6Skybox7SunMoon6UpdateEPN4gfl24math7Vector3E()
{
    IMPORT func_00429c50
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #16]
    mov r6, r1
    cmp r0, #0
    beq L_003fe888
    ldrb r0, [r5, #17]
    cmp r0, #0
    moveq r4, #0
    beq L_003fe88c
    ldr r0, [r5, #24]
    vldr s0, [r5, #20]
    mov r2, #1
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #0
    blx r3
    ldr r0, [r5, #24]
    vldr s0, [r5, #20]
    mov r2, #2
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #0
    blx r3
    ldr r0, [r5, #24]
    vldr s0, [r5, #20]
    mov r2, #1
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #0
    blx r3
    mov r4, #0
L_003fe84c
    ldr r0, [r5, #24]
    mov r1, r6
    ldr r0, [r0, r4, lsl #2]
    bl func_00429c50
    ldr r0, [r5, #24]
    ldr r0, [r0, r4, lsl #2]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #3
    blx r2
    add r4, r4, #1
    cmp r4, #2
    bcc L_003fe84c
    mov r0, #0
    strb r0, [r5, #17]
L_003fe888
    pop {r4, r5, r6, pc}
L_003fe88c
    ldr r0, [r5, #24]
    mov r1, r6
    ldr r0, [r0, r4, lsl #2]
    bl func_00429c50
    add r4, r4, #1
    cmp r4, #2
    bcc L_003fe88c
    ldr r0, [r5, #24]
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    pop {r4, r5, r6, lr}
    mov r1, #2
    bx r2
}
}
