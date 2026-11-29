// gfl2::renderingengine::scenegraph::resource::ShaderResourceNodeFactory::IsFactoryType @ 0x003399e4
// (retail span 0x003399e4..0x00339a80, 156 bytes, plus the 16-byte literal pool at 0x00339a70).
//
// Compares the caller's two words against the factory's own eight-byte tag. The tag is filled once from
// the literal "shader" into the static block at 0x006906f8, behind the guard word at 0x006906f0; after
// that every call is a single ldrd of the tag, two eors and an orrs. The word at this+4 is not read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25ShaderResourceNodeFactory13IsFactoryTypeEijj
//
// Lane: asm. The inlined `__cxa_guard_release` has no call at all: retail loads the guard address into
// r0 and leaves a bare `mov r0, r0` barrier (`ldr r0, [pc, #32]` / `mov r0, r0`), and the import list
// carries only __cxa_guard_acquire. No source form of a function-local static emits that shape, and no
// header declares ShaderResourceNodeFactory.
//
// C++ equivalent:
//   bool ShaderResourceNodeFactory::IsFactoryType(u32 uUnk4, u32 tagLo, u32 tagHi) const
//   {
//       static const u32 aTag[2] = {0x64616873, 0x00007265};   // "shader", guard word 0x006906f0
//       return (tagLo ^ aTag[0]) == 0 && (tagHi ^ aTag[1]) == 0;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource25ShaderResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_00339a50
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_00339a50
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_00339a2c
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_00339a48
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_00339a2c
L_00339a48
    ldr r0, [pc, #32]
    mov r0, r0
L_00339a50
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x006906f0
    DCD 0x006906f8
    DCD 0x64616873
    DCD 0x00007265
}
}
