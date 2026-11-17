// poke_3d::renderer::OutLinePostRenderPath::~OutLinePostRenderPath @ 0x0042e924
// (100-byte retail span, 0x0042e924..0x0042e988).
// Deleting destructor: writes the class vptr (0x0064c538), releases the two pairs
// at +0x14/+0x0c for both loop iterations and frees `this`.
//
// Image symbol: _ZN7poke_3d8renderer21OutLinePostRenderPathD0Ev
//
// Lane: asm-dtor. The vptr is a fixed pool literal that C++ can only spell as
// `_ZTV<Class>+8`, and a C++ destructor definition emits the complete and deleting
// variants together, so one TU cannot own this 100-byte span alone.
//
// C++ shape: store the vptr, then for i in 0..1 `delete m_aPairs[i].p14` and
// `delete m_aPairs[i].p0c`, then `operator delete(this)`.
extern "C"
{
__asm void _ZN7poke_3d8renderer21OutLinePostRenderPathD0Ev()
{
    IMPORT func_00301810
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [pc, #80]
    mov r4, #0
    str r0, [r6]
|L0042e938|
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #20]
    cmp r0, #0
    beq |L0042e954|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L0042e954|
    ldr r0, [r5, #12]
    cmp r0, #0
    beq |L0042e96c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L0042e96c|
    add r4, r4, #1
    cmp r4, #2
    bcc |L0042e938|
    mov r0, r6
    pop {r4, r5, r6, lr}
    b func_00301810
    DCD 0x0064c538
}
}
