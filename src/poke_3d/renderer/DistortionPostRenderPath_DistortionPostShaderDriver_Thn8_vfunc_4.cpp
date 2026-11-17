// poke_3d::renderer::DistortionPostRenderPath::DistortionPostShaderDriver, secondary
// vtable copy for the +8 subobject (`this` is driver + 8), retail span
// 0x004d0ebc..0x004d0f10, 84 bytes, last word is the vtable literal.
// It stores the vtable literals 0x0064c5b8 and 0x0064c5d0 at driver + 0 and + 8,
// releases the object at driver + 0x10 through its deleting slot and clears that
// field, then tail-dispatches slot 0x10 of the object at driver + 4.
//
// Image symbol: _ZThn8_N7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriver7vfunc_4Ev
//
// Embedded asm: adjustor thunk; both vptr stores are fixed literals with no
// relocatable _ZTV, and the body addresses the primary object through a -8 offset.

// C++ shape: the driver's destructor body seen from the +8 subobject, ending in the
// owner's slot 0x10 dispatch.
extern "C"
{
__asm void _ZThn8_N7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriver7vfunc_4Ev()
{
    ldr r1, [pc, #72]
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #8]
    add r2, r1, #24
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq |L004d0ef4|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #16]
|L004d0ef4|
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x0064c5b8
}
}
