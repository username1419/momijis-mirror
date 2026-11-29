// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNodeFactory::vfunc_3
// @ 0x003392b0 (retail span 0x003392b0..0x0033934c, 156 bytes).
// The factory's type test: it lazily builds the class tag "gfmodel" in a
// function-local static behind __cxa_guard_acquire and compares all eight bytes
// with the two words the manager passes in r2/r3, answering 1 on a match.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfMdlResourceNodeFactory13IsFactoryTypeEijj
//
// Lane: asm. The symbol spells IsFactoryType(s32, u32, u32): the body reads r2 and
// r3 as the two tag words and never touches r1, so the first argument is unused but
// kept to match the slot. The guard and tag it uses also sit in the raw data tail
// at 0x00690678/0x00690680, so a source-level static would add new ZI bytes.
//
// C++ equivalent:
//   bool GfMdlResourceNodeFactory::IsFactoryType(s32 unused, u32 low, u32 high) const
//   { static ExtendedDataTag sTag("gfmodel"); return sTag == (low, high); }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24GfMdlResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033931c
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033931c
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_003392f8
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_00339314
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_003392f8
L_00339314
    ldr r0, [pc, #32]
    mov r0, r0
L_0033931c
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x00690678
    DCD 0x00690680
    DCB "gfmodel", 0
}
}
