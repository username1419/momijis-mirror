// poke_3d::model::PokemonModel::Destroy @ 0x0042360c (176-byte retail span,
// 0x0042360c..0x004236bc).
// Releases the model's per-slot arrays: the 0x30 pointers at +0x3A0 (stride 4),
// the objects at +0x11F0 and +0x11F8, and the array holder at +0x120C, then
// chains into BaseModel::Destroy. Runs when a Pokémon model leaves the field.
//
// Image symbol: _ZN7poke_3d5model12PokemonModel7DestroyEv
//
// Lane: asm-regalloc. Everything else reduces to `delete p` through the
// deleting-destructor slot (+0x04), but the span holds two `nop` instructions
// (0xe320f000 at 0x004236a0 and 0x004236a4) between the +0x120C destructor call
// and operator delete; no source form makes armcc emit that filler.
//
// C++ shape: loop `delete m_apSlots[i]` over 0x30 entries, `delete` the two
// +0x11F0/+0x11F8 objects and the +0x120C array holder, then
// `BaseModel::Destroy()` as a tail call.
extern "C"
{
__asm void _ZN7poke_3d5model12PokemonModel7DestroyEv()
{
    IMPORT func_00301810
    IMPORT func_00369cf4
    IMPORT _ZN7poke_3d5model9BaseModel7DestroyEv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    add r7, r0, #4096
    mov r8, #0
    ldr r0, [r7, #496]
    cmp r0, #0
    movne r4, #0
    beq |L00423674|
|L0042362c|
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #928]
    cmp r0, #0
    beq |L0042364c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #928]
|L0042364c|
    add r4, r4, #1
    cmp r4, #48
    bcc |L0042362c|
    ldr r0, [r7, #496]
    cmp r0, #0
    beq |L00423670|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L00423670|
    str r8, [r7, #496]
|L00423674|
    ldr r0, [r7, #504]
    cmp r0, #0
    beq |L00423690|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r7, #504]
|L00423690|
    ldr r0, [r7, #524]
    cmp r0, #0
    beq |L004236b0|
    bl func_00369cf4
    nop
    nop
    bl func_00301810
    str r8, [r7, #524]
|L004236b0|
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b _ZN7poke_3d5model9BaseModel7DestroyEv
}
}
