// poke_3d::model::DressUpModel::SetUpdateEnableB @ 0x0042ac88 (100-byte retail span,
// 0x0042ac88..0x0042acec).
//
// Forwards one argument to slot +0x5c of every created child, then clears bit 1 of
// the controller flag byte at +0x81 and shifts the argument into it. Slot +0x5c of
// the vtable at 0x0064c34c.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel16SetUpdateEnableBEh
//
// Lane: asm. The pinned symbol spells no parameters while the body reads the flag
// in r1, and the tail is a `pop` + `mov r0, r0` interworking barrier that falls
// into the next function.

// C++ equivalent:
//   void poke_3d::model::DressUpModel::SetUpdateEnableB(u32 flag)
//   {
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//       {
//           BaseModel* pChild = &m_aChildren[i];
//           if (func_004c239c(pChild))
//               pChild->SetUpdateEnableB(flag);  // slot +0x5c
//       }
//       func_0042acec(this, flag);
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel16SetUpdateEnableBEh()
{
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r7, r1
    mov r4, #0
L_0042ac98
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_0042acd0
    ldr r0, [r5]
    mov r1, r7
    ldr r2, [r0, #92]
    mov r0, r5
    blx r2
L_0042acd0
    add r4, r4, #1
    cmp r4, #14
    bcc L_0042ac98
    mov r1, r7
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0
}
}
