// gfl2::renderingengine::renderer::RenderingPipeLine::PresentPath::vfunc_3 @
// 0x0033e718 (retail span 0x0033e718..0x0033e784, 108 bytes).
// The present pass: flushes the render target the renderer singleton at
// 0x006a3958 currently holds, runs the three renderer flushes when it reports
// outstanding work, and hands the frame on to the swap routine.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPath7vfunc_3Ev
//
// Lane: exact-lane impossible. Retail opens by loading the singleton twice with
// armcc's `mov r0,r0` interworking barrier between the two loads (0x0033e720 to
// 0x0033e728); the barrier is padding no source form emits
// (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies"). Three `nop`s are
// interleaved at 0x0033e750, 0x0033e764 and 0x0033e778 as well, and the last
// instruction is a tail branch into 0x00354c54 with the register restore before
// it.
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPath7vfunc_3Ev()
{
    IMPORT func_00353588
    IMPORT func_00353aa8
    IMPORT func_00353cc0
    IMPORT func_0035402c
    IMPORT func_00354c54
    push {r4, lr}
    ldr r4, [pc, #92]
    ldr r0, [r4]
    mov r0, r0
    ldr r0, [r4]
    ldr r0, [r0, #816]
    cmp r0, #0
    beq L_0033e744
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
L_0033e744
    ldr r0, [r4]
    bl func_0035402c
    cmp r0, #0
    nop
    beq L_0033e76c
    ldr r0, [r4]
    bl func_00353aa8
    ldr r0, [r4]
    nop
    bl func_00353588
L_0033e76c
    ldr r0, [r4]
    bl func_00353cc0
    pop {r4, lr}
    nop
    b func_00354c54
    DCD 0x006a3958
}
}
