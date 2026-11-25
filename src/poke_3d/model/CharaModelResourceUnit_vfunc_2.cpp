// poke_3d::model::CharaModelResourceUnit::vfunc_2 @ 0x00425e50 (retail span
// 0x00425e50..0x00425eb4, 100 bytes). Vtable slot 0x8, release.
// Each of the three resource nodes at +0x20/+0x24/+0x28 is deleted through its own
// deleting slot and the field is cleared; a NULL field is skipped.
//
// Image symbol: _ZN7poke_3d5model22CharaModelResourceUnit7ReleaseEv
//
// Embedded asm: three copies of the same indirect release with the NULL test folded
// in, kept live in one register set across the whole straight-line body.

// C++ shape: release each of the three resource nodes at +0x20/+0x24/+0x28 through
// its deleting slot and clear the field.
extern "C"
{
__asm void _ZN7poke_3d5model22CharaModelResourceUnit7ReleaseEv()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    mov r5, #0
    cmp r0, #0
    beq |L00425e78|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]
|L00425e78|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L00425e94|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]
|L00425e94|
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |L00425eb0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]
|L00425eb0|
    pop {r4, r5, r6, pc}
}
}
