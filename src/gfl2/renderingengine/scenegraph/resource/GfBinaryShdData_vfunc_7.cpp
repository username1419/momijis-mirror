// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData::vfunc_7
// @ 0x00335400 (retail span 0x00335400..0x00335420, 32 bytes).
//
// Table slot 7: calls the class's own slot 3 with id 0 and reports whether the
// result is non-null, so the caller sees "shader present" without touching the
// records itself.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData7vfunc_7Ev
//
// Embedded asm: the target comes from the object's own table (slot 3 at +0xc),
// and the class has no header in this tree, so the pinned slot stays asm.
//
// C++: bool vfunc_7() const { return vfunc_3(0) != NULL; }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData7vfunc_7Ev()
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
