// AppLib::Fade::DemoFade vfunc_1: when playing (state 3) and a playback
// object exists at +0x4, tail-branches to the virtual-dispatch veneer at
// 0x0010fb54 (func_0010fb4c+8), which loads OnUnresolved (0x00548bd4).
//
// Retail span 0x003d58e8..0x003d5908 (32 bytes).
#include <AppLib/Fade/DemoFade.h>

extern "C"
{
__asm void _ZN6AppLib4Fade8DemoFade15UpdateAnimationEv()
{
    IMPORT func_0010fb4c
    ldrb     r1, [r0, #12]
    cmp      r1, #3
    bne      l_003d5904
    ldr      r0, [r0, #4]
    cmp      r0, #0
    beq      l_003d5904
    b        func_0010fb4c+8
l_003d5904
    bx       lr
}
}
