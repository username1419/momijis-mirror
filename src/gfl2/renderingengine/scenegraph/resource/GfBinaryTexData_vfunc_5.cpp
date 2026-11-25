// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::vfunc_5
// @ 0x00335558 (retail span 0x00335558..0x003355d4, 124 bytes; the trailing word
// is the "none" literal at 0x005bb40c).
//
// Table slot 5: copies the 8-byte tag of the index'th texture record into pOut,
// stepping over the records of the header it is given by their +0x8 length word.
// An index at or past the count at +0xc writes "none" instead.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData10GetDataTagEj
//
// Embedded asm: the out-of-range path copies the literal at 0x005bb40c byte by
// byte while the in-range path is one two-word load/store pair, and the class has
// no header in this tree, so the slot's shipped body stays asm.
//
// C++ shape: bounds-check the count, then either copy the record's first 8 bytes
// or the "none" tag.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData10GetDataTagEj()
{
    ldr ip, [r1, #12]
    mov r3, #0
    cmp ip, r2
    bhi L_0033559c
    ldr r2, [pc, #96]
    mov ip, #0
    str r3, [r0]
    mov r1, ip
    str r3, [r0, #4]
L_0033557c
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq L_00335598
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_0033557c
L_00335598
    bx lr
L_0033559c
    ldr r1, [r1, #4]
    cmp r2, #0
    mov r3, #0
    bls L_003355c4
L_003355ac
    ldr ip, [r1, #8]!
    add r3, r3, #1
    add r1, r1, #8
    cmp r2, r3
    add r1, r1, ip
    bhi L_003355ac
L_003355c4
    ldm r1, {r1, r2}
    stm r0, {r1, r2}
    bx lr
    DCD 0x005bb40c
}
}
