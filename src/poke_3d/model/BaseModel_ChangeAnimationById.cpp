// poke_3d::model::BaseModel::ChangeAnimationById @ 0x0042a4a4 (136-byte retail span,
// 0x0042a4a4..0x0042a52c).
// Resolves the animation resource node from the id pair packed in r1, forwards the
// change to the created children (vtable slot +0x3c) and then writes the sent value
// into the five per-track flag words at +0x2c + track * 0x14. When the resource
// lookup returns NULL every set flag is cleared to -1 instead.
//
// Image symbol: _ZN7poke_3d5model9BaseModel19ChangeAnimationByIdEjjjj
//
// Lane: asm. The pin spells the slot with no parameter list (`...ChangeAnimationByIdEv`), but
// retail reads r1 (the packed id pair), r2, r3 (the track index) and one caller
// stack word (the flag bits). A C++ definition needs those four parameters and
// mangles as `...ChangeAnimationByIdEjjjj`, which the scatter does not pin
// (notes/asm_to_cpp.md, "Arity pinned as Ev").
//
// C++ equivalent:
//   void BaseModel::ChangeAnimationById(u32 animId, u32 blendFrame, u32 track, u32 flags)
//   {
//       ResourceNode *pNode = func_0036a4f0(m_dwUnk24, animId >> 16, animId & 0xffff);
//       vfunc_15(pNode, blendFrame, track, flags);          // slot +0x3c
//       u32 value = (pNode == NULL) ? 0xffffffff : animId;
//       u32 *pFlags = (u32 *)((u8 *)this + 0x2c + track * 0x14);
//       if ((flags & 1) != 0)  pFlags[0] = value;
//       if ((flags & 2) != 0)  pFlags[1] = value;
//       if ((flags & 4) != 0)  pFlags[2] = value;
//       if ((flags & 8) != 0)  pFlags[3] = value;
//       if ((flags & 16) != 0) pFlags[4] = value;
//   }
extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel19ChangeAnimationByIdEjjjj()
{
    IMPORT func_0036a4f0
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    mov r6, r1
    mov r9, r2
    uxth r2, r1
    ldr r4, [sp, #32]
    ldr r0, [r0, #36]
    mov r7, r3
    lsr r1, r1, #16
    bl func_0036a4f0
    mov r8, r0
    str r4, [sp]
    ldr r0, [r5]
    mov r3, r7
    mov r2, r9
    mov r1, r8
    ldr ip, [r0, #60]
    mov r0, r5
    blx ip
    add r0, r7, r7, lsl #2
    cmp r8, #0
    mvneq r6, #0
    add r0, r5, r0, lsl #2
    tst r4, #1
    strne r6, [r0, #44]
    tst r4, #2
    strne r6, [r0, #48]
    tst r4, #4
    strne r6, [r0, #52]
    tst r4, #8
    strne r6, [r0, #56]
    tst r4, #16
    strne r6, [r0, #60]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
