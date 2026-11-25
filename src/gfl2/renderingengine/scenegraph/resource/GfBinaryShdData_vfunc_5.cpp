// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData -- vtable slot 5.
//
// C++: Tag vfunc_5(const Header *h, u32 index) const;
// Returns the entry's 8-byte tag, or "none" when the index is out of range.
//
// Retail span 0x00335384..0x00335400 (124 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData10GetDataTagEj()
{
    ldr ip, [r1, #12]
    mov r3, #0
    cmp ip, r2
    bhi L_003353c8
    ldr r2, [pc, #96]
    mov ip, #0
    str r3, [r0]
    mov r1, ip
    str r3, [r0, #4]
L_003353a8
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq L_003353c4
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_003353a8
L_003353c4
    bx lr
L_003353c8
    ldr r1, [r1, #4]
    cmp r2, #0
    mov r3, #0
    bls L_003353f0
L_003353d8
    ldr ip, [r1, #8]!
    add r3, r3, #1
    add r1, r1, #8
    cmp r2, r3
    add r1, r1, ip
    bhi L_003353d8
L_003353f0
    ldm r1, {r1, r2}
    stm r0, {r1, r2}
    bx lr
    DCD 0x005bb404
}
}
