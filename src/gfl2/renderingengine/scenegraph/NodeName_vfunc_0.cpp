// gfl2::renderingengine::scenegraph::NodeName::vfunc_0 @ 0x0032dbb8 (retail
// span 0x0032dbb8..0x0032dc50, 152 bytes; the last two words are the vptr and
// the default-name literal).
//
// Stores the default name in the 0x40-byte buffer at +0x4: it publishes the
// NodeName vptr (0x006474dc), checks the default literal's length against 0x40,
// clears the buffer and copies the literal (0x005bb234, the empty name) in. The
// string argument the pin declares is never read, which is why the node
// classes' destructor thunks call it to reset a NodeName member.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
//
// Lane: asm. The length check is a compiled-out GFL_ASSERT, which retail leaves
// as the four zeroed argument registers plus the `mov r0, r0` barrier before the
// buffer clear (the elided call's slot is the `nop` at 0x0032dbec). The same
// source with the assert deleted emits a bare branch, so the bytes cannot match.
#include <gfl2/renderingengine/scenegraph/NodeName.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc()
{
    IMPORT strlen
    IMPORT strcpy
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #128]
    ldr r5, [pc, #128]
    str r0, [r4]
    mov r0, r5
    bl strlen
    cmp r0, #64
    bcc L_0032dbf0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0032dbf0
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
    pop {r4, r5, r6, pc}
    DCD 0x006474dc
    DCD 0x005bb234
}
}
