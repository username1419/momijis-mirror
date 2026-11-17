// gfl2::renderingengine::scenegraph::Node::~Node (NodeTrait adjustor) @ 0x004cfae0
// (retail span 0x004cfae0..0x004cfb58, 120 bytes).
//
// Deleting destructor written against the NodeTrait sub-object at +8: it rewinds
// `this` by eight bytes, stores the primary and second vptr words, drops the
// global node counter at 0x0066efcc + 0x10 and tail-dispatches the deallocation
// through slot 4 of the owner object at +4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph4NodeD0Ev
//
// Lane: asm. Pointer-adjustor thunk: `this` really is eight bytes into the primary
// object, which no C++ member definition can express, and the two pool words are
// retail's fixed vptr literals (0x00647474) and node-counter address rather than
// relocatable `_ZTV`/global references.
//
// C++ equivalent: Node::~Node() on the sub-object at +8, then delete this through
// the owner's slot 4 (the +0x20 pointer in each shape).
#include <gfl2/renderingengine/scenegraph/Node.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph4NodeD0Ev()
{
    ldr r1, [pc, #104]
    push {r4, r5, r6, lr}
    sub r4, r0, #8
    ldr r5, [pc, #96]
    add r0, r1, #20
    str r0, [r4, #8]
    str r1, [r4]
    ldr r0, [r5]
    cmp r0, #0
    beq L_004cfb38
    ldr r0, [r0, #16]
    cmp r0, #0
    bne L_004cfb28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004cfb28
    ldr r0, [r5]
    ldr r1, [r0, #16]
    sub r1, r1, #1
    str r1, [r0, #16]
L_004cfb38
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x00647474
    DCD 0x0066efcc
}
}
