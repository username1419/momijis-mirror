// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData -- vtable slot 6 (GetOwnTag).
//
// C++: ExtendedDataTag GetOwnTag() const { return ExtendedDataTag("gfbcol"); }
// The 8-byte struct is returned through the caller's buffer in r0 (r1 is never
// read: the slot owns no state), so the C++ parameter list is empty.
// The tag bytes are inline code data ("gfbcol"), not a literal pool word.
//
// Retail span 0x00338ffc..0x0033903c (64 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlData9GetOwnTagEv()
{
    mov r1, #0
    mov r3, r1
    stm r0, {r1, r3}
    add r2, pc, #36
    str r1, [r0]
    str r1, [r0, #4]
L_00339014
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq L_00339030
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_00339014
L_00339030
    bx lr
    DCD 0x63626667
    DCD 0x00006c6f
}
}
