// gfl2::fs::ver6::ArcFileAccessor deleting destructor (vtable slot 1)
// @ 0x0034a3a0 (retail span 0x0034a3a0..0x0034a3dc, 60 bytes, ending in the vptr
// literal).
// The object carries four base subobjects at +0x0, +0x4, +0x8 and +0xc. Retail
// stores the literal vptr 0x00648764 and runs their destructors from +0xc down to
// +0x0, then frees the object through _ZdlPv.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessorD0Ev
//
// Embedded asm: the vptr is a fixed literal with no relocatable _ZTV reference,
// and retail reuses the writeback store `str r1,[r0],#16` to walk the subobjects.
//
// C++ shape: vptr = 0x00648764, then the four base destructors, then operator
// delete(this).
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessorD0Ev()
{
    IMPORT func_0034a310
    IMPORT func_0034a434
    IMPORT func_0034a448
    IMPORT func_0034a418
    IMPORT _ZdlPv
    ldr r1, [pc, #48]
    push {r4, lr}
    str r1, [r0], #16
    bl func_0034a310
    sub r0, r0, #4
    bl func_0034a434
    sub r0, r0, #4
    bl func_0034a448
    sub r0, r0, #4
    bl func_0034a418
    sub r0, r0, #4
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00648764
}
}
