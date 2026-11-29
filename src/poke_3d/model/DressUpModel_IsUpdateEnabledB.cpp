// poke_3d::model::DressUpModel::IsUpdateEnabledB @ 0x004c21c8 (retail span
// 0x004c21c8..0x004c2230, 104 bytes, no literal pool).
//
// Vtable slot 0x60: asks each of the 14 child models at +0x114 (stride 0xd8) in
// turn whether it is created and whether its own slot 0x60 answers yes, and
// returns 1 on the first child that does. When no child qualifies the body ends
// by falling through into BaseModel::IsUpdateEnabledB at 0x004c2230, which reports the
// state of the model kept at +0x20.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel16IsUpdateEnabledBEv
//
// Lane: asm. The no-child tail is not a return: after the 14-iteration scan the
// body pops into `lr` and runs the `mov r0, r0` barrier, so execution continues
// straight into the next translation unit's entry point at 0x004c2230 with
// `this` still in r0. No C++ function can end by entering another function's
// address, and the two bodies have to stay in separate scatter regions.
//
// C++ equivalent:
//   s32 DressUpModel::IsUpdateEnabledB()    // vtable slot 0x60
//   {
//       for (s32 child = 0; child < 14; child++)
//       {
//           BaseModel* pChild = &m_aChildren[child];    // +0x114, 0xd8 bytes each
//           if (pChild->IsCreated() != 0 && pChild->IsUpdateEnabledB() != 0)
//           {
//               return 1;
//           }
//       }
//       return BaseModel::IsUpdateEnabledB();                   // 0x004c2230
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel16IsUpdateEnabledBEv()
{
    IMPORT func_004c239c
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r4, #0
L_004c21d4
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_004c2218
    ldr r0, [r5]
    ldr r1, [r0, #96]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq L_004c2218
    mov r0, #1
    pop {r4, r5, r6, pc}
L_004c2218
    add r4, r4, #1
    cmp r4, #14
    bcc L_004c21d4
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
