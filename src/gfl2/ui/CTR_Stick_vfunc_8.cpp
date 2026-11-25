// gfl2::ui::CTR_Stick::vfunc_8 @ 0x004b5158 (72-byte retail span,
// 0x004b5158..0x004b51a0, all code). vtable slot 0x20.
//
// Writes the calibrated raw stick pair the caller passes by pointer, picking the
// pair by the drift-correction mode byte at +0x18 of the pad source the stick
// holds at +0x04: mode 0 reads +0x0c/+0x12, mode 1 reads +0x0e/+0x14, any other
// value reads +0x10/+0x16.
//
// Image symbol: _ZN4gfl22ui9CTR_Stick13GetStickParamEPtS2_
//
// Embedded asm: the pin spells the argument list `Ev`, but retail writes the two
// outputs through r1 and r2, so a C++ declaration needs two `s16*` parameters and
// that changes the mangled name. The conditional `ldrheq`/`ldrhne` pair that
// picks the mode-1 and default pairs is also shorter than the branch structure
// C++ builds here: the source form spans 76 bytes, past the retail section.
//
// C++ shape:
//   void vfunc_8(s16* pX, s16* pY);   // pair selected by pSource->bUnk18
extern "C"
{
__asm void _ZN4gfl22ui9CTR_Stick13GetStickParamEPtS2_()
{
    ldr r0, [r0, #4]
    ldrb r3, [r0, #24]
    cmp r3, #0
    beq L_004b518c
    cmp r3, #1
    ldrheq r3, [r0, #14]
    ldrhne r3, [r0, #16]
    strh r3, [r1]
    ldrheq r0, [r0, #20]
    ldrhne r0, [r0, #22]
    strhne r0, [r2]
    beq L_004b5198
    bx lr
L_004b518c
    ldrh r3, [r0, #12]
    strh r3, [r1]
    ldrh r0, [r0, #18]
L_004b5198
    strh r0, [r2]
    bx lr
}
}
