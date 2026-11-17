// gfl2::renderingengine::renderer::MeshDrawTag::~MeshDrawTag (this+8 thunk, deleting
// form) @ 0x004d0ab4 (retail span 0x004d0ab4..0x004d0ad4, 32 bytes).
//
// Deleting-destructor thunk on the +8 sub-vtable: recovers the primary object from
// the store at [this-4], puts the adjusted `this` in r1 and tail-branches to slot
// 0x10 of the primary table, which is why the frame it pushes is popped again before
// the branch.
//
// Image symbol: _ZThn8_N4gfl215renderingengine8renderer11MeshDrawTagD0Ev
//
// Lane: asm. Adjustor thunk: `this` really is an offset into the primary object
// (slot 0x10 is entered with r1 = this-8), the primary pointer comes from the
// four-byte store in front of the sub-object, the `mov r0, r0` barrier sits between
// the adjustment and the vtable load, and the exit is a `bx r2` after
// `pop {r4, lr}`.
//
// C++ equivalent:
//   MeshDrawTag::~MeshDrawTag()                                 // +8 thunk, deleting form
//   {
//       MeshDrawTag* pOwner = *(MeshDrawTag**)((u8*)this - 4);   // primary object
//       pOwner->vfunc_4(this - 8);                               // primary vtable slot 0x10
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine8renderer11MeshDrawTagD0Ev()
{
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
