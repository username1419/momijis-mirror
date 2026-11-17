// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData -- vtable slot 3.
//
// C++: const void *vfunc_3(u32 index) const;
// Walks the length-prefixed entry table at +0x4 and returns entry + 0x10.
//
// Retail span 0x0033533c..0x0033537c (64 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData7vfunc_3Ev()
{
    ldr r2, [r0, #12]
    cmp r2, r1
    movls r0, #0
    bls L_00335378
    ldr r0, [r0, #4]
    cmp r1, #0
    mov r2, #0
    bls L_00335374
L_0033535c
    ldr r3, [r0, #8]!
    add r2, r2, #1
    add r0, r0, #8
    cmp r1, r2
    add r0, r0, r3
    bhi L_0033535c
L_00335374
    add r0, r0, #16
L_00335378
    bx lr
}
}
