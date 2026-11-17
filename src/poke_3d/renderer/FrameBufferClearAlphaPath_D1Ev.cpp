// poke_3d::renderer::FrameBufferClearAlphaPath::~FrameBufferClearAlphaPath @ 0x004306a4
// (retail span 0x004306a4..0x004306fc, 88 bytes, last word is the vtable literal).
// Complete-object destructor, vtable slot 0: it stores the vtable literal 0x0064c61c,
// releases the two owned objects at +0x4 and +0x8 through their deleting slots
// (clearing each after the release) and returns `this`.
//
// Image symbol: _ZN7poke_3d8renderer25FrameBufferClearAlphaPathD1Ev
//
// Embedded asm: the vptr is a fixed literal with no relocatable _ZTV, and the two
// releases share one live zero register across both blocks.

// C++: poke_3d::renderer::FrameBufferClearAlphaPath::~FrameBufferClearAlphaPath()
// {
//     if (m_pOwner04 != NULL) { delete m_pOwner04; m_pOwner04 = NULL; }
//     if (m_pOwner08 != NULL) { delete m_pOwner08; m_pOwner08 = NULL; }
// }
extern "C"
{
__asm void _ZN7poke_3d8renderer25FrameBufferClearAlphaPathD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #64]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq |L004306d4|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
|L004306d4|
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L004306f0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
|L004306f0|
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064c61c
}
}
