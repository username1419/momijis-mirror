// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::HasData @ 0x003355d4
// (retail span 0x003355d4..0x003355f4, 32 bytes).
//
// Vtable slot 7 reports whether the texture node is usable: it calls slot 3 of its own
// vtable with 0 and reduces the answer to a bool. Both the argument it passes and the
// result it tests belong to slot 3, which the tree has no prototype for.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7HasDataEv
//
// Lane: asm. The prologue saves r4 and the body never touches it, and the bool is
// materialised with `cmp r0, #0` / `movne r0, #1` instead of a branch, so a two-line
// source body comes out with a different frame. No header declares GfBinaryTexData
// either.
//
// C++ equivalent:
//   bool GfBinaryTexData::HasData()
//   {
//       return this->vfunc_3(0) != 0;   // slot 3 at vptr+0x0c
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7HasDataEv()
{
    push {r4, lr}
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, #0
    blx r2
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
}
}
