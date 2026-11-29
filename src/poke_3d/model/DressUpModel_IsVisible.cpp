// poke_3d::model::DressUpModel::IsVisible @ 0x004c0830 (100-byte retail span,
// 0x004c0830..0x004c0894).
// Reports whether any created costume part answers its own slot +0x18 with a
// non-zero value; the first such child short-circuits the loop.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel9IsVisibleEv
//
// Lane: asm. Two constructs: the body answers in r0 as a bool although
// include/poke_3d/model/BaseModel.h declares slot +0x18 as `void IsVisible()`, so a
// C++ body would have to retype the slot for the whole hierarchy; and retail carries
// a literal `nop` between each `cmp r0, #0` and its `beq`, which armcc does not emit.
//
// C++ equivalent:
//   bool DressUpModel::IsVisible()
//   {
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//       {
//           BaseModel *pChild = &m_aChildren[i];
//           if (pChild->IsCreated() != 0 && pChild->IsVisible() != 0)
//               return true;
//       }
//       return false;
//   }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel9IsVisibleEv()
{
    IMPORT func_004c239c
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r4, #0
L_004c083c
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_004c0880
    ldr r0, [r5]
    ldr r1, [r0, #24]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq L_004c0880
    mov r0, #1
    pop {r4, r5, r6, pc}
L_004c0880
    add r4, r4, #1
    cmp r4, #14
    bcc L_004c083c
    mov r0, #0
    pop {r4, r5, r6, pc}
}
}
