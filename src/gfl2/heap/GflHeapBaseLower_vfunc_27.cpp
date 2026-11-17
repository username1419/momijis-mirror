// gfl2::heap::GflHeapBaseLower::vfunc_27 @ 0x003606fc (retail span
// 0x003606fc..0x0036070c, 16 bytes).
// Forwards to the wrapped heap at +0x1c, vtable slot 27 (offset 0x6c), passing the
// caller's arguments through.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower8vfunc_27Ev
//
// Embedded asm: a bare `bx` through the wrapped heap's slot, with the function
// pointer loaded into r2 rather than r12.
//
// C++: void GflHeapBaseLower::vfunc_27() { pInner->vfunc_27(); }
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower8vfunc_27Ev()
{
    ldr r0, [r0, #0x1c]
    ldr r2, [r0]
    ldr r2, [r2, #0x6c]
    bx r2
}
}
