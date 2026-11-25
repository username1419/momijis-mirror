// gfl2::ui::CTR_Button::vfunc_3 @ 0x004b3e84 (retail span
// 0x004b3e84..0x004b3ffc, 376 bytes). The class vtable is raw image data, so
// the slot number is not modelled here.
//
// Translates the raw HID key word into the engine's logical button mask and
// stores it where the caller's pointer points: Right/Left/Up/Down into bits
// 0..3, A/B/X/Y into 4..7, L/R into 8/9 and Start into bit 12. While the
// circle-pad byte at +0x0c is set, the four circle-pad directions are folded
// into bits 0..3 as well, so the pad and the cross key share those bits.
//
// Image symbol: _ZN4gfl22ui10CTR_Button11GetRawStateEPj
//
// Lane: asm. Each of the fifteen tests re-reads the key word through the
// pointer at +0x08 and re-stores the whole running mask to the caller's word,
// which is a flat sequence of roughly thirty loads, bit tests and stores that
// no source form produces; the pinned symbol also declares no parameters while
// retail takes the destination pointer in r1.
//
// C++ equivalent:
//   void vfunc_3(u32* pOut)
//   {
//       u32 key = *(u32*)pKeyState;   // HID key word behind the pointer at +0x08
//       u32 mask = 0;
//       if (key & 0x20) mask |= 0x01;         // Right
//       if (key & 0x10) mask |= 0x02;         // Left
//       if (key & 0x40) mask |= 0x04;         // Up
//       if (key & 0x80) mask |= 0x08;         // Down
//       if (key & 0x01) mask |= 0x10;         // A
//       if (key & 0x02) mask |= 0x20;         // B
//       if (key & 0x400) mask |= 0x40;        // X
//       if (key & 0x800) mask |= 0x80;        // Y
//       if (key & 0x200) mask |= 0x100;       // L
//       if (key & 0x100) mask |= 0x200;       // R
//       if (key & 0x08) mask |= 0x1000;       // Start
//       if (bCirclePadEnabled != 0)
//       {
//           if (key & 0x20000000) mask |= 0x01;   // circle pad right
//           if (key & 0x10000000) mask |= 0x02;   // circle pad left
//           if (key & 0x40000000) mask |= 0x04;   // circle pad up
//           if (key & 0x80000000) mask |= 0x08;   // circle pad down
//       }
//       *pOut = mask;
//   }
extern "C"
{
__asm void _ZN4gfl22ui10CTR_Button11GetRawStateEPj()
{
    mov r2, #0
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    and r3, r3, #32
    orr r2, r2, r3, lsr #5
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #16
    movne r3, #2
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #64
    movne r3, #4
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #128
    movne r3, #8
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #1
    movne r3, #16
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #2
    movne r3, #32
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #1024
    movne r3, #64
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #2048
    movne r3, #128
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #512
    movne r3, #256
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #256
    movne r3, #512
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #8
    movne r3, #4096
    orr r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0, #12]
    cmp r3, #0
    beq L_004b3ff8
    ldr r3, [r0, #8]
    ldr r3, [r3]
    and r3, r3, #536870912
    orr r2, r2, r3, lsr #29
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #268435456
    movne r3, #2
    orr r2, r2, r3
    str r2, [r1]
    ldr r3, [r0, #8]
    ldr r3, [r3]
    ands r3, r3, #1073741824
    movne r3, #4
    orr r2, r2, r3
    str r2, [r1]
    ldr r0, [r0, #8]
    ldr r0, [r0]
    ands r0, r0, #-2147483648
    movne r0, #8
    orr r0, r0, r2
    str r0, [r1]
L_004b3ff8
    bx lr
}
}
