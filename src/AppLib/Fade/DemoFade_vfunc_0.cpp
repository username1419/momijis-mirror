// AppLib::Fade::DemoFade::vfunc_0 @ 0x003d5748 (retail span 0x003d5748..0x003d58d4, 396 bytes, plus the
// 4-byte literal pool at 0x003d58d0).
//
// Per-frame update of the demo fade, vtable slot 0. The flag at +0x1c gates the whole routine; the state byte at
// +0xc then steps 1 -> 2 -> 3 -> 4 and back to 0: state 1 allocates the 0x748-byte playback object at +0x4 and
// fills its header, states 2 and 3 drive it through func_0010fb44 and func_0010fb4c, and state 4 polls the
// playback object's first virtual and then tears the block down with func_0010fb24 and func_00301810. Every case
// ends by writing the next state and returning, so one call performs at most one step.
//
// Image symbol: _ZN6AppLib4Fade8DemoFade7vfunc_0Ev
//
// Lane: asm. The state-1 arm builds the flag word at +0x678 with a masked four-byte insert whose first operand is
// r5, a register this path never writes; every byte is then bicked and re-ORed with zero, so the sequence only
// matches because armcc emitted it for a bitfield write on a struct type that no header in the tree declares. The
// `DCD 0x00000748` pool word is the sizeof of that block, and the block itself is only reachable through the
// untyped stubs func_0010fb2c/fb34/fb3c, none of which has a proven identity.
//
// C++ equivalent:
//   void vfunc_0()                                     // vtable slot 0
//   {
//       if (m_flag1c != 0) return;
//       switch (m_state0c)
//       {
//       case 1:                                        // allocate the 0x748-byte block
//           if (m_pBlock04 != NULL) break;
//           m_pBlock04 = func_0010fb2c(operator new(0x748, pHeap08), NULL);
//           // header bytes at +0xfc, +0x3a0, +0x5e4, +0x154 cleared, +0x5bc set to 1,
//           // dwords +0x670/+0x674 cleared and +0x678 built from zero
//           func_0010fb34(m_pBlock04, this, dwUnk10, dwUnk14, dwUnk18, dwUnk24);
//           if (dwUnk24 != 0) m_pBlock04->dwUnk604 = dwUnk24;
//           m_pBlock04->bUnk624 = bUnk28;
//           func_0010fb3c();
//           m_state0c = 2;
//           return;
//       case 2:
//           func_0010fb44(m_pBlock04, dwUnk18);
//           m_state0c = 3;                              // falls through into case 3
//       case 3:
//           if (func_0010fb4c(m_pBlock04, 0)) m_state0c = 4;
//           return;
//       case 4:
//           if (!m_pBlock04->vfunc_0()) return;
//           func_0010fb24(m_pBlock04);
//           func_00301810(m_pBlock04);
//           m_pBlock04 = NULL;
//           m_state0c = 0;
//           return;
//       }
//   }

#include <AppLib/Fade/DemoFade.h>

extern "C"
{
__asm void _ZN6AppLib4Fade8DemoFade7vfunc_0Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0010fb24
    IMPORT func_0010fb2c
    IMPORT func_0010fb34
    IMPORT func_0010fb3c
    IMPORT func_0010fb44
    IMPORT func_0010fb4c
    IMPORT func_00301810
    push     {r3, r4, r6, lr}
    mov      r4, r0
    ldrb     r0, [r0, #28]
    cmp      r0, #0
    bne      l_003d57b8
    ldrb     r0, [r4, #12]
    mov      r6, #0
    cmp      r0, #1
    beq      l_003d57bc
    cmp      r0, #2
    beq      l_003d5890
    cmp      r0, #3
    beq      l_003d58a4
    cmp      r0, #4
    bne      l_003d57b8
    ldr      r0, [r4, #4]
    ldr      r1, [r0]
    ldr      r1, [r1]
    blx      r1
    cmp      r0, #0
    beq      l_003d57b8
    ldr      r0, [r4, #4]
    cmp      r0, #0
    beq      l_003d57b4
    bl       func_0010fb24
    bl       func_00301810
    str      r6, [r4, #4]
l_003d57b4
    strb     r6, [r4, #12]
l_003d57b8
    pop      {r3, r4, r6, pc}
l_003d57bc
    ldr      r0, [r4, #4]
    cmp      r0, #0
    bne      l_003d5884
    ldr      r1, [r4, #8]
    ldr      r0, [pc, #252]
    bl       _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp      r0, #0
    movne    r1, #0
    blne     func_0010fb2c
    str      r0, [r4, #4]
    strb     r6, [r0, #252]
    ldr      r0, [r4, #4]
    mov      r1, #1
    lsl      r2, r6, #16
    and      r2, r2, #16711680
    strb     r6, [r0, #928]
    ldr      r0, [r4, #4]
    strb     r6, [r0, #1508]
    ldr      r0, [r4, #4]
    strb     r6, [r0, #340]
    ldr      r0, [r4, #4]
    strb     r1, [r0, #1468]
    bic      r0, r5, #255
    lsl      r1, r6, #8
    orr      r0, r0, r6
    and      r1, r1, #65280
    bic      r0, r0, #65280
    orr      r0, r0, r1
    ldr      r1, [r4, #4]
    bic      r0, r0, #16711680
    orr      r0, r0, r2
    bic      r0, r0, #-16777216
    str      r6, [r1, #1648]
    orr      r0, r0, r6, lsl #24
    str      r6, [r1, #1652]
    str      r0, [r1, #1656]
    ldr      r0, [r4, #20]
    str      r0, [sp]
    ldr      r3, [r4, #16]
    ldrd     r0, [r4, #4]
    mov      r2, r1
    bl       func_0010fb34
    ldr      r0, [r4, #36]
    cmp      r0, #0
    ldrne    r1, [r4, #4]
    strne    r0, [r1, #1540]
    ldr      r0, [r4, #4]
    ldrb     r1, [r4, #40]
    strb     r1, [r0, #1572]
    bl       func_0010fb3c
l_003d5884
    mov      r0, #2
l_003d5888
    strb     r0, [r4, #12]
    pop      {r3, r4, r6, pc}
l_003d5890
    ldr      r0, [r4, #4]
    ldr      r1, [r4, #24]
    bl       func_0010fb44
    mov      r0, #3
    strb     r0, [r4, #12]
l_003d58a4
    ldr      r0, [r4, #4]
    ldr      r1, [r0]
    ldr      r1, [r1, #4]
    blx      r1
    ldr      r0, [r4, #4]
    mov      r1, #0
    bl       func_0010fb4c
    cmp      r0, #0
    movne    r0, #4
    bne      l_003d5888
    pop      {r3, r4, r6, pc}
    DCD 0x00000748
}
}
