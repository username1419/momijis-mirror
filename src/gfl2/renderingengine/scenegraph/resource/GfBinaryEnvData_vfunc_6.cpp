// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData GetOwnTag @ 0x00334b94 (retail span
// 0x00334b94..0x00334bd4, 64 bytes, last two words are the tag literal).
// Vtable slot 6: writes the tag "gfbenv" into the descriptor passed in r0, stopping at the
// terminating NUL, after zeroing its first two words. `this` is unused, so the C++ parameter list
// is empty (the 8-byte tag comes back through the caller's buffer).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData9GetOwnTagEv
//
// Embedded asm: the tag is a literal-pool word pair read pc-relative, and the copy keeps retail's
// byte-at-a-time loop with its eight-byte limit.
//
// C++ shape: writes the tag "gfbenv" into the descriptor in r0; `this` is unused.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData9GetOwnTagEv()
{
    mov r1, #0
    mov r3, r1
    stm r0, {r1, r3}
    add r2, pc, #36
    str r1, [r0]
    str r1, [r0, #4]
L_00334bac
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq L_00334bc8
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_00334bac
L_00334bc8
    bx lr
    DCD 0x65626667
    DCD 0x0000766e
}
}
