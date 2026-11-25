// App::Tool::NewPaneListPartsH::vfunc_14 @ 0x002d52bc (retail span 0x002d52bc..0x002d539c, 224 bytes).
//
// Per-frame layout pass of the list widget: the pre-pass func_002d626c runs first, then for every item from
// dwUnk24 onwards the running x is advanced by the item pitch, wrapped when it passes the pitch times the item
// count, written back as the item's position at +0x1c and marked in the flag byte at +0x44. The last statement
// is a tail branch into func_002d7264, which draws the result of the pass.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH12RestackItemsEv
//
// Lane: asm. No header in the tree declares App::Tool::NewPaneListPartsH, so there is no class to give this member
// a definition, and §6 forbids hand-spelling the mangled name on a C++ function. The body is also two chained
// tail branches into func_002d7264 and three untyped stubs (func_002d626c, func_002d65dc), and the arrays it
// indexes are raw offsets (+0x04 manager, +0x08 item array, +0x0c count, +0x14 index list, +0x24 index) whose
// element types nothing proves. `rsb r0, r0, r0, lsl #3` is the 7*index stride into a 28-byte element.
//
// C++ equivalent:
//   void vfunc_14()                                       // vtable slot 14 (0x38)
//   {
//       func_002d626c(this);
//       s32 first = func_002d65dc(this, dwUnk24);          // index the pass starts at
//       f32 x = pItem(dwUnk24).pos1c.x;                    // {s0, s1, s2} from item + 0x1c
//       for (s32 i = first; i < dwCount0c; ++i)
//       {
//           x += pPitch24;                                 // float at +0x24 of the widget state
//           if (i >= dwCount0c) x -= dwCount0c * pPitch24;  // vcvt/vmls wrap
//           pItem(i).pos1c = { x, y, z };
//           pItem(i).flags44 |= 0x10;                      // bic/orr: the byte is always marked
//       }
//       return func_002d7264(this);
//   }

extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH12RestackItemsEv()
{
    IMPORT func_002d626c
    IMPORT func_002d65dc
    IMPORT func_002d7264
    push {r4, lr}
    mov r4, r0
    bl func_002d626c
    ldr r1, [r4, #36]
    mov r0, r4
    bl func_002d65dc
    ldr r2, [r4, #4]
    mov r1, r0
    ldr r0, [r4, #36]
    mov r3, #0
    ldr r2, [r2, #8]
    rsb r0, r0, r0, lsl #3
    ldr r0, [r2, r0, lsl #2]
    add r0, r0, #28
    vldmia r0, {s0-s2}
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    subs r0, r0, #1
    beq L_002d5390
L_002d5308
    ldr r0, [r4, #4]
    add r1, r1, #1
    mov r2, r0
    vldr s3, [r0, #36]
    ldr r0, [r0, #12]
    vadd.f32 s0, s0, s3
    cmp r0, r1
    vmov.f32 s3, s0
    bhi L_002d5344
    vmov s4, r0
    vldr s5, [r2, #36]
    mov r1, #0
    vmov.f32 s0, s3
    vcvt.f32.u32 s3, s4
    vmls.f32 s0, s5, s3
L_002d5344
    mov r0, r2
    ldr r2, [r4, #20]
    ldr r0, [r0, #8]
    add r3, r3, #1
    ldrb r2, [r2, r1]
    rsb r2, r2, r2, lsl #3
    ldr r2, [r0, r2, lsl #2]
    add r0, r2, #68
    add r2, r2, #28
    vstmia r2, {s0-s2}
    ldrb r2, [r0]
    and r2, r2, #239
    orr r2, r2, #16
    strb r2, [r0]
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    sub r0, r0, #1
    cmp r0, r3
    bhi L_002d5308
L_002d5390
    mov r0, r4
    pop {r4, lr}
    b func_002d7264
}
}
