// poke_3d::model::DressUpModel::IsUpdateEnabledA @ 0x004c2108 (retail span
// 0x004c2108..0x004c2170, 104 bytes). Vtable slot 0x58, the update-enabled test of
// the dress-up model.
// It answers true as soon as one of the 14 children at +0x114 (stride 0xd8) is
// created and reports its own slot 0x58 set. With no such child it falls through
// into poke_3d::model::BaseModel::IsUpdateEnabledA at 0x004c2170, which returns true when
// the animation controller at +0x20 is NULL and bit 0 of its +0x81 byte otherwise.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel16IsUpdateEnabledAEv
//
// Embedded asm: the 0xd8-stride address arithmetic is an `add`/`lsl` chain that ends
// in a fall-through, not a branch, into the base implementation.

// C++: bool poke_3d::model::DressUpModel::IsUpdateEnabledA()
// {
//     for (u32 i = 0; i < 14; i++)
//         if (aChildren114[i].IsCreated() && aChildren114[i].IsUpdateEnabledA())
//             return true;
//     return BaseModel::IsUpdateEnabledA();
// }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel16IsUpdateEnabledAEv()
{
    IMPORT func_004c239c
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r4, #0
L_004c2114
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_004c2158
    ldr r0, [r5]
    ldr r1, [r0, #88]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq L_004c2158
    mov r0, #1
    pop {r4, r5, r6, pc}
L_004c2158
    add r4, r4, #1
    cmp r4, #14
    bcc L_004c2114
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
