// NetAppLib::Util::NetAppEffectBG::GetLayoutWork @ 0x00476d20 (retail span
// 0x00476d20..0x00476d50, 48 bytes).
//
// Returns the layout work the effect's application work object built (+0x4
// -> +0x2c), asserting that the work exists first.
//
// Image symbol: _ZN9NetAppLib4Util14NetAppEffectBG13GetLayoutWorkEv
//
// Lane: asm. This slot is the class's key function (the first non-inline,
// non-pure virtual in the class body), so a C++ definition makes armcc emit
// _ZTVN9NetAppLib4Util14NetAppEffectBGE, whose bytes live in the raw data tail
// and have no scatter region (notes/asm_to_cpp.md, "The key-function rule").
extern "C"
{
__asm void _ZN9NetAppLib4Util14NetAppEffectBG13GetLayoutWorkEv()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    bne |L476d44|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L476d44|
    ldr r0, [r4, #4]
    ldr r0, [r0, #0x2c]
    pop {r4, pc}
}
}
