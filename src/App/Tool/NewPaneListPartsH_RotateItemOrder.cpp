// App::Tool::NewPaneListPartsH::RotateItemOrder @ 0x002d716c (248-byte retail span,
// 0x002d716c..0x002d7264), vtable slot 0x34.
//
// Moves the touch position of the list panes: it asks func_002d65dc for the entry currently
// under the touch, steps that index by one in the direction the argument selects (wrapped by
// the entry count at +0xc of the list at +0x4), then adds the same delta to the f32 x of every
// other entry's position at pane+0x1c and sets bit 0x10 of the pane flag byte at +0x44. The
// entry at the stepped index receives the delta twice.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH15RotateItemOrderEi
//
// C++ equivalent:
//   void NewPaneListPartsH::RotateItemOrder(s32 delta)
//   {
//       s32 current = func_002d65dc(this, m_unk24);      // entry under the touch, field at +0x24
//       s32 moved = (delta < 0) ? current + 1 : current - 1;
//       s32 count = pList->m_count;                      // +0x4 -> +0xc
//       if (moved >= count) moved -= count;              // only the delta < 0 arm wraps
//       if (moved < 0) moved += count;                   // only the delta >= 0 arm wraps
//       for (s32 i = 0; i < count; i++)
//       {
//           if (i == current) continue;
//           Pane* pPane = pList->aPaneRefs[pPaneIndex[i]]; // +0x8, 7 words per entry
//           pPane->x += delta;                           // f32 at pane+0x1c
//           if (i == moved) pPane->x += delta;
//           pPane->flags = (pPane->flags & 0xef) | 0x10; // pane+0x44
//       }
//   }
//
// Lane: asm. The pin spells `Ev` while retail reads the delta from r1 as a signed value
// (`cmp r5, #0` then `vcvt.f32.s32`), so a C++ definition of the same body renames the symbol
// (repin-needed). The body also ends with the `mov r0, r0` interworking padding after the
// return value is set, which no source form emits.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH15RotateItemOrderEi()
{
    IMPORT func_002d65dc
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r0, #36]
    mov r4, r0
    bl func_002d65dc
    cmp r5, #0
    mov r3, r0
    bge L_002d71a4
    ldr r1, [r4, #4]
    add r0, r3, #1
    ldr r1, [r1, #12]
    cmp r1, r0
    subls r0, r0, r1
    b L_002d71b8
L_002d71a4
    subs r0, r3, #1
    bpl L_002d71b8
    ldr r1, [r4, #4]
    ldr r1, [r1, #12]
    add r0, r0, r1
L_002d71b8
    ldr r1, [r4, #4]
    ldr r2, [r1, #12]
    mov r1, #0
    cmp r2, #0
    bls L_002d7258
L_002d71cc
    cmp r1, r3
    beq L_002d7244
    ldr r2, [r4, #20]
    ldr ip, [r4, #4]
    vmov s0, r5
    cmp r1, r0
    ldrb r2, [r2, r1]
    ldr ip, [ip, #8]
    rsb r2, r2, r2, lsl #3
    vcvt.f32.s32 s3, s0
    ldr r2, [ip, r2, lsl #2]
    add r2, r2, #28
    vldmia r2, {s0-s2}
    vadd.f32 s0, s0, s3
    bne L_002d7214
    vmov s3, r5
    vcvt.f32.s32 s3, s3
    vadd.f32 s0, s0, s3
L_002d7214
    ldr r2, [r4, #20]
    ldr ip, [r4, #4]
    ldrb r2, [r2, r1]
    ldr ip, [ip, #8]
    rsb r2, r2, r2, lsl #3
    ldr r2, [ip, r2, lsl #2]
    add r6, r2, #28
    vstmia r6, {s0-s2}
    ldrb ip, [r2, #68]
    and ip, ip, #239
    orr ip, ip, #16
    strb ip, [r2, #68]
L_002d7244
    ldr r2, [r4, #4]
    add r1, r1, #1
    ldr r2, [r2, #12]
    cmp r2, r1
    bhi L_002d71cc
L_002d7258
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
