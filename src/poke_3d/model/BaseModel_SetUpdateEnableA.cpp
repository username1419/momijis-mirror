// poke_3d::model::BaseModel::SetUpdateEnableA @ 0x0042ab48 (retail span
// 0x0042ab48..0x0042ab68, 32 bytes). Vtable slot 0x54.
// It copies the enable flag into bit 0 of the byte at +0x81 of the animation
// controller at +0x20 and leaves that byte's other bits alone; a NULL controller
// stores nothing.
//
// Image symbol: _ZN7poke_3d5model9BaseModel16SetUpdateEnableAEh
//
// Embedded asm: the read-modify-write is `bic` then `orr` with the incoming
// register, which armcc will not lay out from the equivalent C++ statement.

// C++: void poke_3d::model::BaseModel::SetUpdateEnableA(u8 enable)
// {
//     if (m_pAnimationController20 == NULL) return;
//     m_pAnimationController20->bUnk81 =
//         enable | (m_pAnimationController20->bUnk81 & 0xfe);
// }
extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel16SetUpdateEnableAEh()
{
    ldr r0, [r0, #32]
    cmp r0, #0
    beq |L0042ab64|
    ldrb r2, [r0, #129]
    bic r2, r2, #1
    orr r1, r1, r2
    strb r1, [r0, #129]
|L0042ab64|
    bx lr
}
}
