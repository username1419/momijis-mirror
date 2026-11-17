// gfl2::renderingengine::renderer::CombinerCtrShaderDriver::~CombinerCtrShaderDriver
// (deleting) @ 0x0033fd40 (112-byte retail span, 0x0033fd40..0x0033fdb0).
// Deleting destructor of the combiner shader driver: publishes the primary vptr at
// +0x0 and the +0x8 sub-object's vptr, releases the two shader objects at +0x20
// and +0x1c through their deleting slots and clears both, then hands the object to
// the allocator at +0x4 through its release slot (+0x10).
//
// Image symbol: _ZN4gfl215renderingengine8renderer23CombinerCtrShaderDriverD0Ev
//
// Lane: asm. Both vptrs are fixed literals from the pool (0x00648418 and the
// `add r1,r2,#20` derived from it) with no exported `_ZTV`, and a C++ destructor
// definition emits D0/D1/D2 together where this span holds D0 alone. The final
// release is a register shuffle into a vtable slot, not a `delete`.
//
// C++ shape: vptr = 0x00648418; vptr08 = 0x00648418 + 0x14;
//            if (p20) { p20->D0(); p20 = NULL; } if (p1c) { p1c->D0(); p1c = NULL; }
//            pAllocator->Release(this);
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer23CombinerCtrShaderDriverD0Ev()
{
    ldr r2, [pc, #100]
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, r2, #20
    str r1, [r0, #8]
    str r2, [r0]
    ldr r0, [r0, #32]
    mov r5, #0
    cmp r0, #0
    beq L_0033fd78
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]
L_0033fd78
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_0033fd94
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #28]
L_0033fd94
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x00648418
}
}
