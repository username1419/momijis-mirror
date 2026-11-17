// gfl2::renderingengine::scenegraph::Node complete-object destructor: rewrites
// both vptrs and decrements the global node counter.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   gfl2::renderingengine::scenegraph::Node::~Node()
//   {
//     this->vptr  = 0x00647474;
//     this->vptr2 = 0x00647474 + 0x14;
//     if (*(int **)0x0066efcc != 0) {
//       if ((*(int **)0x0066efcc)[4] == 0) GFLassertStop(0, 0, 0);
//       (*(int **)0x0066efcc)[4] -= 1;
//     }
//   }
//
// Retail span 0x0032d194..0x0032d1fc (104 bytes, two literal words).
#include <gfl2/renderingengine/scenegraph/Node.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph4NodeD1Ev()
{
    ldr r1, [pc, #88]
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #80]
    add r0, r1, #20
    str r0, [r4, #8]
    str r1, [r4]
    ldr r0, [r5]
    cmp r0, #0
    beq L_0032d1ec
    ldr r0, [r0, #16]
    cmp r0, #0
    bne L_0032d1dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0032d1dc
    ldr r0, [r5]
    ldr r1, [r0, #16]
    sub r1, r1, #1
    str r1, [r0, #16]
L_0032d1ec
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00647474
    DCD 0x0066efcc
}
}
