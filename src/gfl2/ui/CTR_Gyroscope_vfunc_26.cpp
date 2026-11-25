// gfl2::ui::CTR_Gyroscope::vfunc_26 @ 0x00494c40 (retail span
// 0x00494c40..0x00494c7c, 60 bytes): copies the twelve-word transform block at
// source +0x14d0 to the caller, in the three unrolled pieces retail's store
// schedule uses.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope12GetTransformEPN2nn4math5MTX34E
//
// Lane: the same `mov r0, r0` interworking barrier sits between the `this+4` load
// and the block address, and the copy itself is three hand-scheduled ldm/stm
// groups that no member-wise or memcpy spelling reproduces
// (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope12GetTransformEPN2nn4math5MTX34E()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #5120
    push {r4, r5, r6, r7, r8}
    add r2, r0, #208
    ldm r2, {r2, r3, r4, r5, r6, r7, r8, ip}
    stm r1, {r2, r3, r4, r5, r6, r7, r8, ip}
    add r2, r0, #240
    ldr r0, [r0, #252]
    ldm r2, {r2, r3, ip}
    str r0, [r1, #44]
    add r1, r1, #32
    stm r1, {r2, r3, ip}
    pop {r4, r5, r6, r7, r8}
    bx lr
}
}
