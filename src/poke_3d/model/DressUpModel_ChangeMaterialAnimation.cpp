// poke_3d::model::DressUpModel::ChangeMaterialAnimation @ 0x004215b4 (68-byte retail span,
// 0x004215b4..0x004215f8).
//
// Forwards two arguments to slot +0x38 of the first child model when it is
// created, with blend 2, and does nothing otherwise. Slot +0x6c of the vtable at
// 0x0064c34c.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel23ChangeMaterialAnimationEPvj
//
// Lane: asm. The pinned symbol spells no parameters while the body reads r1 and
// r2, and the call is a `pop` + indirect `bx ip` tail branch into slot +0x38.

// C++ equivalent:
//   void poke_3d::model::DressUpModel::ChangeMaterialAnimation(u32 a2, u32 a3)
//   {
//       if (func_004c239c(&m_aChildren[0]))
//           m_aChildren[0].vfunc_14(a2, a3, 2);  // slot +0x38
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel23ChangeMaterialAnimationEPvj()
{
    IMPORT func_004c239c
    push {r4, r5, r6, lr}
    add r4, r0, #276
    mov r5, r1
    mov r6, r2
    mov r0, r4
    bl func_004c239c
    cmp r0, #0
    beq L_004215f4
    ldr r0, [r4]
    mov r2, r6
    mov r1, r5
    mov r3, #2
    ldr ip, [r0, #56]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx ip
L_004215f4
    pop {r4, r5, r6, pc}
}
}
