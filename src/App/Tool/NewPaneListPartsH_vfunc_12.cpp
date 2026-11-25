// App::Tool::NewPaneListPartsH::vfunc_12 @ 0x002d6348 (retail span
// 0x002d6348..0x002d64a4, 348 bytes).
// Vtable slot 0x30: rebuilds the item table from the 3D pane metrics of the field
// object at +0x4, flagging each moved item's +0x44 byte and reporting the result
// to the widget at +0x8 through its first virtual.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH15AttachItemPanesEi
//
// Lane: asm-regalloc. The body is VFP arithmetic: two extraced s16 sizes are
// converted and fused into `vmla.f32` chains whose registers (s0..s5, with
// `vmov.f32 s1, s0` before the second multiply) are chosen by armcc's scheduler
// around the compare chain. C++ keeps the expressions in a different order, so
// neither the VFP schedule nor the 348-byte span reproduces.
//
// C++ shape:
//   f32 step = m_pUnk4->m_fUnk24;                        // +0x1c
//   f32 y = m_pUnk4->m_fUnk18 + step * (f32)m_pUnk4->m_nUnk2a;
//   f32 x = m_pUnk4->m_fUnk18 + step * (f32)m_pUnk4->m_nUnk28;
//   for (u32 i = 0; i < m_pUnk4->m_dwUnk0c; i++) {
//       Item* pItem = m_pUnk4->m_apItems[i];
//       if (pItem->m_fUnk1c < x || pItem->m_fUnk1c > y) {
//           pItem->m_fUnk1c = delta > 0 ? pItem->m_fUnk1c + y : pItem->m_fUnk1c - y;
//           pItem->m_bUnk44 = (pItem->m_bUnk44 & 0xef) | 0x10;
//           s32 result = func_002d6d0c(this);
//           if (result >= 0 && m_pUnk4->m_nUnk10 > result)
//               pItem->m_bUnk44 = (pItem->m_bUnk44 & 0xfe) | 1;
//           m_pUnk8->vfunc_0(m_pUnk4->m_apItems, i, result);
//       }
//   }
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH15AttachItemPanesEi()
{
    IMPORT func_002d6d0c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, #0
    ldrsh r3, [r0, #42]
    ldrsh r2, [r0, #40]
    vldr s0, [r0, #28]
    vmov s2, r3
    vmov s1, r2
    vldr s3, [r0, #36]
    ldr r0, [r0, #12]
    vcvt.f32.s32 s2, s2
    vcvt.f32.s32 s4, s1
    vmov.f32 s1, s0
    cmp r0, #0
    vmla.f32 s1, s3, s2
    vmla.f32 s0, s3, s4
    vmov.f32 s2, s1
    bls L_002d6498
L_002d6394
    ldr r0, [r4, #4]
    rsb r2, r5, r5, lsl #3
    ldr r0, [r0, #8]
    ldr r0, [r0, r2, lsl #2]
    add r0, r0, #28
    vldr s1, [r0]
    vldr s4, [r0, #4]
    vldr s3, [r0, #8]
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    bcc L_002d63d0
    vmov.f32 s5, s1
    vcmpe.f32 s5, s2
    vmrs APSR_nzcv, fpscr
    ble L_002d6484
L_002d63d0
    cmp r1, #0
    ble L_002d63e8
    ldr r0, [r4, #4]
    vldr s0, [r0, #36]
    vadd.f32 s1, s0, s2
    b L_002d63fc
L_002d63e8
    nop
    bge L_002d63fc
    ldr r0, [r4, #4]
    vldr s1, [r0, #36]
    vsub.f32 s1, s0, s1
L_002d63fc
    ldr r0, [r4, #4]
    rsb r6, r5, r5, lsl #3
    ldr r0, [r0, #8]
    ldr r0, [r0, r6, lsl #2]
    vstr s1, [r0, #28]
    vstr s4, [r0, #32]
    vstr s3, [r0, #36]
    ldrb r2, [r0, #68]
    and r2, r2, #239
    orr r2, r2, #16
    strb r2, [r0, #68]
    mov r0, r4
    bl func_002d6d0c
    subs r3, r0, #0
    nop
    blt L_002d6498
    ldr r0, [r4, #4]
    ldrh r1, [r0, #16]
    cmp r1, r3
    ble L_002d6498
    ldr r0, [r0, #8]
    ldr r0, [r0, r6, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    ldr r2, [r0]
    ldr r1, [r1, #8]
    ldr ip, [r2]
    mov r2, r5
    blx ip
    b L_002d6498
L_002d6484
    ldr r0, [r4, #4]
    add r5, r5, #1
    ldr r0, [r0, #12]
    cmp r0, r5
    bhi L_002d6394
L_002d6498
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
