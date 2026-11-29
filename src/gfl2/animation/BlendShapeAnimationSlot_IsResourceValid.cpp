// gfl2::animation::BlendShapeAnimationSlot::IsResourceValid @ 0x004b8290 (retail span
// 0x004b8290..0x004b8298, 8 bytes; vtable slot 2).
// Reports that the slot owns no animation resource of its own: the override is a hard
// `return false`, unlike the slots that bind a resource at +0x2c.
//
// Image symbol: _ZN4gfl29animation23BlendShapeAnimationSlot15IsResourceValidEv
//
// Embedded asm: the class vtable in the data tail pins this address.

extern "C"
{
// C++: bool gfl2::animation::BlendShapeAnimationSlot::IsResourceValid() { return false; }
__asm void _ZN4gfl29animation23BlendShapeAnimationSlot15IsResourceValidEv()
{
    mov r0, #0
    bx lr
}
}

