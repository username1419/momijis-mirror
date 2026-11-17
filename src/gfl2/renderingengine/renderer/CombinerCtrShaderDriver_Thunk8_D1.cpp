// gfl2::renderingengine::renderer::CombinerCtrShaderDriver::~CombinerCtrShaderDriver
// (this-8 adjustor) @ 0x004d0b54 (96-byte retail span, 0x004d0b54..0x004d0bb4).
// Secondary (+0x8) vtable destructor entry: re-publishes the two vptrs for the
// adjusted pointer, releases the shader objects at +0x14/+0x18 (i.e. +0x1c/+0x20
// from the complete object) through their deleting slots and returns the primary
// object pointer.
//
// Image symbol: _ZThn8_N4gfl215renderingengine8renderer23CombinerCtrShaderDriverD1Ev
//
// Lane: asm. This is a pointer-adjustor thunk: `this` is the +0x8 sub-object, the
// vptr stores are fixed literals (0x00648418) and the stores go to negative
// offsets from it (`str r1,[r0,#-8]`), a shape only the thunk wrapper generates.
// The symbol itself is the thunk the compiler would emit, not a source name.
//
// C++ shape: (generated) D1_Thunk8() { D1(this - 8); }
//            with D1 publishing 0x00648418 at +0x0 and +0x14 at +0x8.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine8renderer23CombinerCtrShaderDriverD1Ev()
{
    ldr r1, [pc, #84]
    push {r4, r5, r6, lr}
    sub r4, r0, #8
    add r2, r1, #20
    str r1, [r0, #-8]
    str r2, [r0]
    ldr r0, [r0, #24]
    mov r5, #0
    cmp r0, #0
    beq L_004d0b8c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]
L_004d0b8c
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_004d0ba8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #28]
L_004d0ba8
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648418
}
}
