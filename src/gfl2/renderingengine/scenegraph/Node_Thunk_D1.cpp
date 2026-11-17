// gfl2::renderingengine::scenegraph::Node @ 0x004cfb58 (104-byte retail span,
// 0x004cfb58..0x004cfbc0).
// The +8 NodeTrait vtable's copy of Node's complete-object destructor: it steps
// back to the primary object, republishes the primary vptr and the +0x8 one,
// then decrements the +0x10 counter of the object held in the global pointer at
// 0x0066efcc.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph4NodeD1Ev
//
// Lane: asm. A this-8 adjustor with two fixed vptr literals taken from the raw
// data tail (primary 0x00647474, +0x8 slot 0x00647474 + 0x14), where C++ emits
// _ZTV references; the zeroed r0..r3 argument setup for the inlined GFL_ASSERT
// pair leaves the `mov r0, r0` interworking pad with no call behind it. The
// name is an ABI-generated thunk spelling. Siblings: D1 0x0032d194, D0
// 0x0032d11c, +8 D0 0x004cfae0.
#include <gfl2/renderingengine/scenegraph/Node.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph4NodeD1Ev()
{
    ldr r1, [pc, #88]
    push {r4, r5, r6, lr}
    sub r4, r0, #8
    ldr r5, [pc, #80]
    add r0, r1, #20
    str r0, [r4, #8]
    str r1, [r4]
    ldr r0, [r5]
    cmp r0, #0
    beq L_004cfbb0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne L_004cfba0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004cfba0
    ldr r0, [r5]
    ldr r1, [r0, #16]
    sub r1, r1, #1
    str r1, [r0, #16]
L_004cfbb0
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00647474
    DCD 0x0066efcc
}
}
