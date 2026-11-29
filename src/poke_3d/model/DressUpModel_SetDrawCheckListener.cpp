// poke_3d::model::DressUpModel::SetDrawCheckListener @ 0x0042a574 (retail span
// 0x0042a574..0x0042a5bc, 72 bytes). Vtable slot 0x10, SetDrawCheckListener.
// It hands the listener to all 14 children through their own slot 0x10 and then
// falls through into poke_3d::model::BaseModel::SetDrawCheckListener at 0x0042a5bc, which
// installs it on the model instance at +0x4.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel20SetDrawCheckListenerEPv
//
// Embedded asm: the child walk uses a pre-indexed `ldr r1, [r0, #276]!` and ends in
// a fall-through into the base implementation instead of a call.

// C++: void poke_3d::model::DressUpModel::SetDrawCheckListener(void* pListener)
// {
//     for (u32 i = 0; i < 14; i++)
//         aChildren114[i].SetDrawCheckListener(pListener);
//     BaseModel::SetDrawCheckListener(pListener);
// }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel20SetDrawCheckListenerEPv()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, r1
    mov r4, #0
L_0042a584
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    ldr r1, [r0, #276]!
    ldr r2, [r1, #16]
    mov r1, r6
    blx r2
    add r4, r4, #1
    cmp r4, #14
    bcc L_0042a584
    mov r1, r6
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
