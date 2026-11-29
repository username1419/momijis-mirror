// poke_3d::model::DressUpModel::Destroy @ 0x0042b01c (156-byte retail span,
// 0x0042b01c..0x0042b0b8).
// Vtable slot +0x08, the dress-up Destroy: detaches every created costume part
// (SetParent(NULL, -1)), then runs each created child's own Destroy and leaves the
// shared-resource release to BaseModel::Destroy at 0x0042b0b8, which retail laid out
// immediately after this span and falls into.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel7DestroyEv
//
// Lane: asm. The span ends in construction C++ does not emit: `pop {r4,r5,r6,lr}`
// followed by an interworking `mov r0, r0`, so the tail call into BaseModel::Destroy
// is a fall-through rather than a branch. The two loops also carry a literal `nop`
// between each `cmp r0, #0` and its `beq`.
//
// C++ equivalent:
//   void DressUpModel::Destroy()      // Destroy, slot +0x08
//   {
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//           if (m_aChildren[i].IsCreated() != 0)
//               m_aChildren[i].SetParent(NULL, -1);
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//           if (m_aChildren[i].IsCreated() != 0)
//               m_aChildren[i].Destroy();
//       BaseModel::Destroy();         // retail falls through into it
//   }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel7DestroyEv()
{
    IMPORT func_0042b188
    IMPORT func_004c239c
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
L_0042b028
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    add r6, r0, #276
    mov r0, r6
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_0042b05c
    mvn r2, #0
    mov r1, #0
    mov r0, r6
    bl func_0042b188
L_0042b05c
    add r4, r4, #1
    cmp r4, #14
    bcc L_0042b028
    mov r4, #0
L_0042b06c
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    add r6, r0, #276
    mov r0, r6
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_0042b0a0
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, r6
    blx r1
L_0042b0a0
    add r4, r4, #1
    cmp r4, #14
    bcc L_0042b06c
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
