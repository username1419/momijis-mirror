// NetAppLib::Util::NetAppEffectBG::GetResourceById @ 0x0047a374 (retail span
// 0x0047a374..0x0047a3b4, 64 bytes).
//
// Looks a resource id up in the effect's name table (+0xe8) and returns the
// matching entry's word at +0xc, asserting that the application work object
// exists first.
//
// Image symbol: _ZN9NetAppLib4Util14NetAppEffectBG15GetResourceByIdEj
//
// Lane: asm. The body ends in the `mov r0,r0` interworking barrier that armcc
// emits at a fall-through virtual leaf, which no source form produces
// (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies"); the writeback
// load (`ldr r0,[r4,#4]!`) also updates the frame pointer retail keeps for the
// assert arm.
extern "C"
{
__asm void _ZN9NetAppLib4Util14NetAppEffectBG15GetResourceByIdEj()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    cmp r0, #0
    bne |L47a39c|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L47a39c|
    ldr r0, [r4, #4]!
    ldr r1, [r4, #0xe8]
    ldr r0, [r0, #0x28]
    ldr r1, [r1, r5, lsl #2]
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
