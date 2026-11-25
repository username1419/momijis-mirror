// gfl2::animation::BlendShapeAnimationSlot::vfunc_4 @ 0x003731d8 (retail span
// 0x003731d8..0x003731fc, 36 bytes; vtable slot 4).
// Releases the blend-shape record array at +0x34 with operator delete[] and clears the pointer; a
// null array is left alone.
//
// Image symbol: _ZN4gfl29animation23BlendShapeAnimationSlot15ReleaseWorkDataEv
//
// Embedded asm: the array free is a direct `bl _ZdaPv` on the raw +0x34 pointer, and the class
// vtable pins the address.

extern "C"
{
// C++ shape: if the array at +0x34 is non-null, delete[] it and store a null pointer back.
__asm void _ZN4gfl29animation23BlendShapeAnimationSlot15ReleaseWorkDataEv()
{
    IMPORT _ZdaPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq L_003731f8
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #52]
L_003731f8
    pop {r4, pc}
}
}

