// gfl2::renderingengine::renderer::MeshDrawTag::~MeshDrawTag @ 0x0033e6d0
// (36-byte retail span, 0x0033e6d0..0x0033e6f4).
// Deleting destructor of the draw tag's secondary sub-object at +8: it shifts
// `this` onto that sub-object, digs the owner pointer back out of the word at +4,
// and dispatches the owner's table entry at +0x10 so the tag is released through
// the object that queued it rather than through its own destructor.
//
// Image symbol: _ZN4gfl215renderingengine8renderer11MeshDrawTagD0Ev
//
// Lane: asm. Retail keeps an ARM `mov r0, r0` (0xe1a00000) between the frame
// setup and the sub-object arithmetic, the interworking barrier armcc emits for a
// body whose `this` is an offset - no C++ statement produces that word, and the
// span's size depends on it.
//
// C++ equivalent:
//   void MeshDrawTag::D0()   // this is the sub-object at +8
//   {
//       Owner* pOwner = *(Owner**)((u8*)this - 4);   // word at +4
//       pOwner->vfunc_at_0x10((u8*)this - 8);        // the primary object
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer11MeshDrawTagD0Ev()
{
    add r0, r0, #8
    push {r4, lr}
    mov r0, r0
    sub r1, r0, #8
    ldr r0, [r0, #-4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
