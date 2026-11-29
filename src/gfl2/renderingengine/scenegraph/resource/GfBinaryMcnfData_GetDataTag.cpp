// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData::GetDataTag @
// 0x00336280 (128-byte retail span, 0x00336280..0x00336300; the last 12 bytes
// are the two pool words and the "mcnf" literal the copy loop walks).
//
// Vtable slot 5 (+0x14), the container's own data tag. The 8-byte tag is built
// once, lazily, in the static at 0x00690660 behind the guard word at 0x00690658
// and __cxa_guard_acquire: the copy loop stops at the NUL or at the eighth byte,
// so the tag is that word pair exactly. The built tag is then written out with
// ldrd/strd to the address in r0, which is the storage the caller handed in.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData10GetDataTagEj
//
// Lane: asm. The tag object and its guard word are two slots of retail's static
// data tail. A function-local `static` puts its guard and storage in this TU's
// own .bss sections, which have no scatter region, so the pool words would point
// somewhere else and the link would move. The symbol spells GetDataTag(u32), the
// index arriving in r2 behind the r0 result buffer; this container answers with
// its own tag whatever the index is, so the body never reads it.
//
// C++ equivalent:
//   ExtendedDataTag GfBinaryMcnfData::GetDataTag(u32 index)
//   {
//       static const ExtendedDataTag s_tag = "mcnf";    // 0x00690660, guard 0x00690658
//       return s_tag;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData10GetDataTagEj()
{
    IMPORT __cxa_guard_acquire
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #100]
    ldr r0, [r5]
    tst r0, #1
    bne L_003362e8
    add r0, r5, #0
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_003362e8
    mov r0, #0
    add r1, r5, #8
    mov r3, r0
    stm r1, {r0, r3}
    add r2, pc, #56
    str r0, [r1]
    str r0, [r1, #4]
L_003362c4
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_003362e0
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_003362c4
L_003362e0
    ldr r0, [pc, #12]
    mov r0, r0
L_003362e8
    ldrd r0, [r5, #8]
    strd r0, [r4]
    pop {r4, r5, r6, pc}
    DCD 0x00690658
    DCD 0x666e636d
    DCD 0x00000000
}
}
