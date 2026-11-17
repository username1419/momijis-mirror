// gfl2::animation::GlareAnimationSlot::~GlareAnimationSlot @ 0x0036b1c0 (retail span
// 0x0036b1c0..0x0036b1d0, 16 bytes).
// Deleting destructor: the slot has nothing of its own to release, so the body
// only releases the object.
//
// Image symbol: _ZN4gfl29animation18GlareAnimationSlotD0Ev
//
// Lane: deleting destructor, with armcc's `mov r0,r0` (0xe1a00000) interworking
// barrier between the frame push and pop. One C++ destructor definition emits the
// D0/D1/D2 group as well, and only the D0 and D1 slots have scatter regions (D1 is
// pinned at 0x0036b1d0) (notes/asm_to_cpp.md).
//
// C++ equivalent: GlareAnimationSlot::~GlareAnimationSlot() {}   // deleting variant
extern "C"
{
__asm void _ZN4gfl29animation18GlareAnimationSlotD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
