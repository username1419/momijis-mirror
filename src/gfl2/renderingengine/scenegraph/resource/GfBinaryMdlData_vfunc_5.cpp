// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData -- vtable slot 5.
//
// C++: Tag vfunc_5(const Header *h, u32 index) const;
// Returns the entry's 8-byte tag, or "none" when the index is out of range.
//
// Retail span 0x00335080..0x003350fc (124 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData10GetDataTagEj()
{
    ldr ip, [r1, #12]
    mov r3, #0
    cmp ip, r2
    bhi L_003350c4
    ldr r2, [pc, #96]
    mov ip, #0
    str r3, [r0]
    mov r1, ip
    str r3, [r0, #4]
L_003350a4
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq L_003350c0
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_003350a4
L_003350c0
    bx lr
L_003350c4
    ldr r1, [r1, #4]
    cmp r2, #0
    mov r3, #0
    bls L_003350ec
L_003350d4
    ldr ip, [r1, #8]!
    add r3, r3, #1
    add r1, r1, #8
    cmp r2, r3
    add r1, r1, ip
    bhi L_003350d4
L_003350ec
    ldm r1, {r1, r2}
    stm r0, {r1, r2}
    bx lr
    DCD 0x005bb3fc
}
}
