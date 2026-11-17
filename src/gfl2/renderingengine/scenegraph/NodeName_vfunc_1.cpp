// gfl2::renderingengine::scenegraph::NodeName vfunc_1 @ 0x0032db1c (retail span
// 0x0032db1c..0x0032dbb8, 156 bytes, the last two words are the vptr and the default name).
// Primary vtable slot 1: the constructor body slot 0 also uses, plus the release of the object.
// Publishes the vptr, zeroes the 64-byte name buffer at +0x4 and copies the default name at
// 0x005bb234 into it. A default name of 64 bytes or more falls into the compiled-out GFL_ASSERT
// block.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_1EPKc
//
// Embedded asm: the constructor body stores a fixed vptr literal instead of a relocatable _ZTV,
// and the assert block survives as a four-zeroed-argument pair and a `mov r0, r0` barrier.
//
// C++ shape: NodeName::NodeName() { strcpy(this->name, "default"); } with the destructor tail.
#include <gfl2/renderingengine/scenegraph/NodeName.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_1EPKc()
{
    IMPORT strlen
    IMPORT strcpy
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #132]
    ldr r5, [pc, #132]
    str r0, [r4]
    mov r0, r5
    bl strlen
    cmp r0, #64
    bcc L_0032db54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0032db54
    mov r1, #0
    str r1, [r4, #4]
    str r1, [r4, #8]
    str r1, [r4, #12]
    str r1, [r4, #16]
    str r1, [r4, #20]
    str r1, [r4, #24]
    str r1, [r4, #28]
    str r1, [r4, #32]
    str r1, [r4, #36]
    str r1, [r4, #40]
    str r1, [r4, #44]
    str r1, [r4, #48]
    str r1, [r4, #52]
    str r1, [r4, #56]
    str r1, [r4, #60]
    str r1, [r4, #64]
    mov r1, r5
    add r0, r4, #4
    bl strcpy
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006474dc
    DCD 0x005bb234
}
}
