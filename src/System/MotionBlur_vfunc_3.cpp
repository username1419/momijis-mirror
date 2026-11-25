// System::MotionBlur::Execute @ 0x003f5d48 (retail span
// 0x003f5d48..0x003f5db8, 112 bytes, no literal pool).
//
// Capture slot (vtable slot 0x0c) of the motion-blur render path: it runs once
// per frame from the pipeline, and only acts on the frame the blur starts on
// (+0xb8) and only while +0xc1 is set and +0xb4 is clear. The first matching
// frame arms +0xbc; later ones re-run the scene through the base path
// (func_0033f29c then func_0033eb1c) and queue the read-back of the small
// render target (+0xc8) into a texture through func_003541bc, which is a tail
// branch taken after the frame has been popped.
//
// Image symbol: _ZN6System10MotionBlur7ExecuteEPv
//
// Lane: asm. The image pins the symbol as `vfunc_3Ev` (no parameters), while the
// body reads the draw context from r1 at +112 and hands it to the base path;
// a C++ definition with the header's `vfunc_3(void*)` declaration would mangle
// as `...vfunc_3EPv`, a different symbol, and one with no parameters has no name
// for r1.
//
// C++ equivalent:
//   void System::MotionBlur::vfunc_3()
//   {
//       if (!bUnkC1 || bUnkB4 || pDrawContext->dwUnk70 != dwUnkB8)
//           return;
//       if (dwUnkBC == 0)
//           dwUnkBC = 1;
//       else
//       {
//           func_0033f29c(this, NULL, 0);   // base path, draw preparation
//           func_0033eb1c(this);            // base path, submit the frame
//       }
//       func_003541bc(pTargetC8);        // queue the colour-buffer read-back
//   }
// pDrawContext is r1 at entry: the pinned symbol cannot name it, see the lane
// paragraph.
#include <System/MotionBlur.h>

extern "C"
{
__asm void _ZN6System10MotionBlur7ExecuteEPv()
{
    IMPORT func_0033eb1c
    IMPORT func_0033f29c
    IMPORT func_003541bc
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #193]
    cmp r0, #0
    beq L_003f5db4
    ldrb r0, [r4, #180]
    cmp r0, #0
    bne L_003f5db4
    ldr r0, [r1, #112]
    ldr r2, [r4, #184]
    cmp r0, r2
    bne L_003f5db4
    ldr r0, [r4, #188]
    cmp r0, #0
    moveq r0, #1
    streq r0, [r4, #188]
    beq L_003f5da8
    mov r3, #0
    mov r2, r3
    mov r0, r4
    bl func_0033f29c
    mov r1, #0
    mov r0, r4
    bl func_0033eb1c
L_003f5da8
    ldr r0, [r4, #200]
    pop {r4, lr}
    b func_003541bc
L_003f5db4
    pop {r4, pc}
}
}
