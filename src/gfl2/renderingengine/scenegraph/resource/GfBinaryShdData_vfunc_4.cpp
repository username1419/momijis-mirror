// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData::vfunc_4
// @ 0x00335288 (retail span 0x00335288..0x003352c8, 64 bytes).
//
// Table slot 4: returns the +0x8 word of the index'th record in the shader table
// at +0x4, stepping over each record by its own +0x8 length word. An index at or
// past the record count at +0xc returns 0.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData11GetDataSizeEj
//
// Embedded asm: the class has no header in this tree (only ResourceManager.h and
// AnimationResourceNodeFactory.h sit beside it) and its vtable lives in the raw
// data tail, so the slot's shipped body stays asm.
//
// C++: u32 vfunc_4(u32 index) const;  // the record walk above, 0 when out of range
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData11GetDataSizeEj()
{
    ldr r2, [r0, #12]
    cmp r2, r1
    movls r0, #0
    bls L_003352c4
    ldr r0, [r0, #4]
    cmp r1, #0
    mov r2, #0
    bls L_003352c0
L_003352a8
    ldr r3, [r0, #8]!
    add r2, r2, #1
    add r0, r0, #8
    cmp r1, r2
    add r0, r0, r3
    bhi L_003352a8
L_003352c0
    ldr r0, [r0, #8]
L_003352c4
    bx lr
}
}
