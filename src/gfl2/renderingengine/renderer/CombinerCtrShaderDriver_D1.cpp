// gfl2::renderingengine::renderer::CombinerCtrShaderDriver::~CombinerCtrShaderDriver
// @ 0x0033fdb0 (96-byte retail span, 0x0033fdb0..0x0033fe10; the last word is the
// primary vptr literal).
// Complete-object destructor of the shader-combiner backend. It publishes both
// vptrs (the primary table at +0, the driver-interface base at +8 pointing into
// the same table group at +0x14) and then releases the two owned shader objects at
// +0x20 and +0x1c through their deleting slot, clearing each pointer as it goes.
//
// Image symbol: _ZN4gfl215renderingengine8renderer23CombinerCtrShaderDriverD1Ev
//
// Lane: asm. Both vptr stores use retail's fixed literals (0x00648418 and
// 0x0064842c), which a C++ destructor replaces with references to
// _ZTVN4gfl215renderingengine8renderer23CombinerCtrShaderDriverE, a table that
// lives in the raw data tail with no scatter region; the single destructor
// definition would also emit D0 alongside this D1 (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   CombinerCtrShaderDriver::~CombinerCtrShaderDriver()
//   {
//       if (pUnk20 != NULL) { delete pUnk20; pUnk20 = NULL; }
//       if (pUnk1c != NULL) { delete pUnk1c; pUnk1c = NULL; }
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer23CombinerCtrShaderDriverD1Ev()
{
    ldr r1, [pc, #84]
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r1, #20
    str r0, [r4, #8]
    str r1, [r4]
    ldr r0, [r4, #32]
    mov r5, #0
    cmp r0, #0
    beq L_0033fde8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]
L_0033fde8
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_0033fe04
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #28]
L_0033fe04
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648418
}
}
