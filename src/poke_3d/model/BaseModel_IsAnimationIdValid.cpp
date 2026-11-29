// poke_3d::model::BaseModel::IsAnimationIdValid @ 0x004c1dd0 (retail span
// 0x004c1dd0..0x004c1e08, 56 bytes). Vtable slot 0x30, the animation-id validity
// test.
// The argument packs a pack index in its high half and a node index in its low
// half; the id is valid when the pack index is below the count at
// m_pAnimationPackList24 + 0x4 and the node index is below the count func_004b7f38
// reports for that pack.
//
// Image symbol: _ZN7poke_3d5model9BaseModel18IsAnimationIdValidEj
//
// Embedded asm: the packed 16:16 id is split with `lsr`/`uxth` around a single
// call and the result is set with `movcc` on the second comparison.

// C++: bool poke_3d::model::BaseModel::IsAnimationIdValid(u32 animId)
// {
//     if ((animId >> 16) >= m_pAnimationPackList24->m_packCount04) return false;
//     return (animId & 0xffff) < func_004b7f38(m_pAnimationPackList24, animId >> 16);
// }
extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel18IsAnimationIdValidEj()
{
    IMPORT func_004b7f38
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r4, r1
    lsr r1, r1, #16
    ldr r2, [r0, #4]
    cmp r1, r2
    bcs |L004c1e00|
    bl func_004b7f38
    uxth r1, r4
    cmp r1, r0
    movcc r0, #1
    bcc |L004c1e04|
|L004c1e00|
    mov r0, #0
|L004c1e04|
    pop {r4, pc}
}
}
