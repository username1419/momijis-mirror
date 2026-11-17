// poke_3d::renderer::FrameBufferClearAlphaPath::~FrameBufferClearAlphaPath @
// 0x00430644 (96-byte retail span, 0x00430644..0x004306a4).
// Deleting destructor: writes the class vptr (0x0064c61c), releases the objects at
// +0x04 and +0x08 and frees `this`. Same body as the complete variant plus the
// operator delete tail call.
//
// Image symbol: _ZN7poke_3d8renderer25FrameBufferClearAlphaPathD0Ev
//
// Lane: asm-dtor. The vptr is a fixed pool literal; C++ can only store
// `_ZTV<Class>+8`, and the deleting variant is emitted from a C++ destructor only
// together with the complete one, so the span cannot be owned by one C++
// definition.
//
// C++ shape: store the vptr, `delete pObj04; pObj04 = NULL;`, the same for +0x08,
// then `operator delete(this)`.
extern "C"
{
__asm void _ZN7poke_3d8renderer25FrameBufferClearAlphaPathD0Ev()
{
    IMPORT func_00301810
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [pc, #76]
    ldr r1, [r0, #4]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq |L00430678|
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #4]
|L00430678|
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L00430694|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
|L00430694|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_00301810
    DCD 0x0064c61c
}
}
