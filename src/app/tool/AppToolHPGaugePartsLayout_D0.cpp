// app::tool::AppToolHPGaugePartsLayout::~AppToolHPGaugePartsLayout @ 0x003057cc
// (72-byte retail span, 0x003057cc..0x00305814; vtable slot 0x01, deleting
// variant).
// Deleting destructor: restores the layout vptr, deletes the gauge object it owns
// at +0x34 and clears the slot, stops the layout animation through
// G2DUtil::StopAnime, then frees the object.
//
// Image symbol: _ZN3app4tool25AppToolHPGaugePartsLayoutD0Ev
//
// Lane: asm. Retail stores the vptr as the literal 0x00646f04 (the class's table
// in the raw data tail, plus 8) where a C++ definition emits a
// _ZTVN3app4tool25AppToolHPGaugePartsLayoutE reference, and the class has no
// header in the tree, so a definition would have to introduce the whole layout
// here. Its two callees are still raw stubs: callee_identities.tsv names
// func_00301810 operator delete and func_00319178 G2DUtil::StopAnime.

extern "C"
{
__asm void _ZN3app4tool25AppToolHPGaugePartsLayoutD0Ev()
{
    IMPORT func_00301810        // operator delete
    IMPORT func_00319178        // util::G2DUtil::StopAnime
    push {r4, lr}
    mov r4, r0
    ldr r1, =0x00646f04
    ldr r0, [r0, #52]
    str r1, [r4]
    cmp r0, #0
    beq L_003057f4
    bl func_00301810
    mov r0, #0
    str r0, [r4, #52]
L_003057f4
    ldr r2, [r4, #32]
    mov r3, #0
    ldrd r0, [r4, #4]
    bl func_00319178
    mov r0, r4
    pop {r4, lr}
    b func_00301810
}
}
