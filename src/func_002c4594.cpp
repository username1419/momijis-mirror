// func_002c4594 @ 0x002c4594 (88-byte retail span, 0x002c4594..0x002c45ec: 64
// bytes of code and the six-word literal pool that closes it).
// Clears the 0x200-byte random-variant block at 0x006b9664 (BSS, past the image
// end) and installs its five value-provider entry points, which are interior
// addresses of the nw::snd random helper func_002b9774. nw::snd::SoundSystem::
// Initialize is the only caller.
//
// Image symbol: func_002c4594
//
// C++ equivalent:
//   u32* pBlock = (u32*)0x006b9664;
//   memset(pBlock, 0, 0x200);
//   pBlock[0] = 0x002b9814; pBlock[1] = 0x002b97b0; pBlock[2] = 0x002b9810;
//   pBlock[3] = 0x002b9794; pBlock[4] = 0x002b9774;
//
// Lane: the body is written as asm because of how armcc materialises the five
// constants. The four neighbours of 0x002b9814 are `sub rN, r0, #delta` in the
// C++ build and the five stores collapse into one `stm r4, {r0..ip}` (measured:
// 40-byte section against retail's 64 plus the pool), where retail loads every
// value from the pool and stores it on its own. The five entry points have no
// symbols of their own (they sit inside func_002b9774's 188-byte row), so they
// cannot be spelled as callable addresses that would force the pool loads.
#include <nn/types.h>

extern "C" __asm void func_002c4594(void)
{
    IMPORT __aeabi_memclr4
    ldr     r0, p_table
    mov     r1, #0x200
    stmdb   sp!, {r4, lr}
    bl      __aeabi_memclr4
    ldr     r0, p_table
    ldr     r1, p_value0
    str     r1, [r0, #0x0]
    ldr     r1, p_value1
    str     r1, [r0, #0x4]
    ldr     r1, p_value2
    str     r1, [r0, #0x8]
    ldr     r1, p_value3
    str     r1, [r0, #0xc]
    ldr     r1, p_value4
    str     r1, [r0, #0x10]
    ldmia   sp!, {r4, pc}
p_table
    DCD     0x006b9664
p_value0
    DCD     0x002b9814
p_value1
    DCD     0x002b97b0
p_value2
    DCD     0x002b9810
p_value3
    DCD     0x002b9794
p_value4
    DCD     0x002b9774
}
