// gfl2::ui::CTR_Stick::vfunc_7 @ 0x0034fa5c (retail span 0x0034fa5c..0x0034fab4,
// 88 bytes): validates the drift-correction mode the caller asks for (0, 1 or 2)
// and stores it in the stick backend at +0x18. Anything else falls into the
// compiled-out gfl2::debug::GFLassert call.
//
// Image symbol: _ZN4gfl22ui9CTR_Stick7SetModeEi
//
// Lane: the assert arm is the usual four-zero-argument stub tail-call and the
// store path carries a `mov r0, r0` interworking barrier between the base
// computation and the store. Neither is expressible from source
// (notes/asm_to_cpp.md), and the pinned symbol spells the mode as no argument
// while retail reads r1.
extern "C"
{
__asm void _ZN4gfl22ui9CTR_Stick7SetModeEi()
{
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    cmp r1, #0
    mov r2, r0
    moveq r0, #0
    push {r4, lr}
    beq L_0034faa0
    cmp r1, #1
    moveq r0, #1
    beq L_0034faa0
    cmp r1, #2
    moveq r0, #2
    beq L_0034faa0
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_0034faa0
    ldr r1, [r2, #4]
    add r4, r1, #12
    mov r0, r0
    strb r0, [r4, #12]
    pop {r4, pc}
}
}
