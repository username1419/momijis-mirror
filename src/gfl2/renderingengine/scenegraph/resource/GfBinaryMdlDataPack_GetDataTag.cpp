// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPack::GetDataTag
// @ 0x00337d70 (retail span 0x00337d70..0x00337df0, 128 bytes).
// The pack's GetDataTag slot: the shared eight-byte tag "mdlp" is built once on
// the first call behind __cxa_guard_acquire and then copied into the caller's
// return slot.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack10GetDataTagEj
//
// Lane: asm. Retail keeps the guard word and the tag in the raw data tail at
// 0x0066efe8 and 0x0066efe8+8, which the load words in the pool prove; a
// function-local static would make armcc allocate a fresh guard and object in
// this TU's ZI, so both the pool address and the tag address move. The pin is
// also `Ev` while the class header spells the slot `(ExtendedDataTag*)`.
//
// C++ equivalent:
//   ExtendedDataTag GfBinaryMdlDataPack::GetDataTag()
//   { static ExtendedDataTag sTag("mdlp"); return sTag; }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack10GetDataTagEj()
{
    IMPORT __cxa_guard_acquire
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #100]
    ldr r0, [r5]
    tst r0, #1
    bne L_00337dd8
    add r0, r5, #0
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_00337dd8
    mov r0, #0
    add r1, r5, #8
    mov r3, r0
    stm r1, {r0, r3}
    add r2, pc, #56
    str r0, [r1]
    str r0, [r1, #4]
L_00337db4
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_00337dd0
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_00337db4
L_00337dd0
    ldr r0, [pc, #12]
    mov r0, r0
L_00337dd8
    ldrd r0, [r5, #8]
    strd r0, [r4]
    pop {r4, r5, r6, pc}
    DCD 0x0066efe8
    DCD 0x706c646d
    DCD 0x00000000
}
}
