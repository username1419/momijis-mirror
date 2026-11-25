// Sound::Driver::Driver @ 0x003bad70 (retail span 0x003bad70..0x003baff0, 640 bytes: 580 of
// code plus the five pool words).
// Publishes the driver singleton, creates the gfl2::sound::SoundSystem from a 0x2c-byte stack
// config and sets its output to 2, then creates the two SoundHeaps (0x80 and 0x7f800 bytes), the
// SE level manager, the BGM level manager with the id list {0,1} and the environmental-SE
// manager, and initialises the critical section at +0x1c. Every allocation is asserted non-null
// with GFLassertStop followed by an endless nop loop.
//
// Image symbol: _ZN5Sound6DriverC1EPN4gfl24heap11CtrHeapBaseEj
//
// Embedded asm: the 0x2c-byte stack config is consumed only by gfl2::sound::SoundSystem's own
// constructor and retail interleaves its stores with the allocations, a schedule no C++
// initialiser list keeps.

#include <Sound/Driver.h>

namespace Sound
{
// C++ shape: singleton assert and publish, fill the SoundSystem config, then create the sound
// system, two sound heaps, SE level manager, BGM level manager and EnvSEManager in that order,
// ending with nn::os::CriticalSection::Initialize on +0x1c.
__asm Driver::Driver(gfl2::heap::CtrHeapBase* pHeap, u32 pSoundSystem)
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl25sound11SoundSystemC1EPv
    IMPORT _ZN2nw3snd11SoundSystem9SetOutputEj
    IMPORT _ZN2nw3snd11SoundSystem13SetOutputFadeEif
    IMPORT _ZN4gfl25sound9SoundHeapC1EjPNS_4heap11CtrHeapBaseEi
    IMPORT _ZN5Sound14SELevelManagerC1EPvS1_S1_
    IMPORT _ZN5Sound15BGMLevelManagerC1EPvS1_S1_Pi
    IMPORT _ZN5Sound12EnvSEManagerC1Ev
    IMPORT _ZN2nn2os15CriticalSection10InitializeEv

    push    {r4, r5, r6, r7, r8, r9, lr}
    mov     r4, r0
    sub     sp, sp, #0x2c
    mov     r5, r1
    ldr     r7, [pc, #596]
    mov     r6, r2
    ldr     r0, [r7]
    cmp     r0, #0x0
    beq     l_singleton_free
    mov     r2, #0x0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
l_singleton_free
    str     r4, [r7]
    mov     r7, #0x0
    mov     r9, #0x1
    str     r7, [r4, #0x4]
    str     r9, [r4]
    str     r7, [r4, #0x14]
    str     r7, [r4, #0x18]
    str     r7, [r4, #0x1c]
    mvn     r1, #0x0
    str     r1, [r4, #0x24]
    str     r7, [r4, #0x20]
    add     r2, sp, #0x24
    str     r7, [sp, #0x8]
    strb    r7, [sp, #0xe]
    mov     r8, #0x3
    mov     r0, #0x4
    str     r7, [sp, #0x18]
    strb    r7, [sp, #0x1c]
    str     r7, [sp, #0x20]
    stmia   r2, {r0, r8}
    mov     r1, r5
    mov     r0, #0x1b
    stmia   sp, {r1, r6}
    strb    r0, [sp, #0xc]
    ldr     r0, [pc, #468]
    mov     r2, #0x3e
    strb    r2, [sp, #0xd]
    str     r0, [sp, #0x10]
    ldr     r0, [pc, #456]
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0x0
    movne   r1, sp
    blne    _ZN4gfl25sound11SoundSystemC1EPv
    cmp     r0, #0x0
    str     r0, [r4, #0x4]
    beq     l_assert_1
    mov     r1, #0x2
    bl      _ZN2nw3snd11SoundSystem9SetOutputEj
    ldr     r0, [r4, #0x4]
    mov     r1, #0x0
    vldr    s0, [pc, #412]
    bl      _ZN2nw3snd11SoundSystem13SetOutputFadeEif
    mov     r1, r5
    mov     r0, #0x2c
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0x0
    nop
    beq     l_heap_a_done
    mov     r3, #0x80
    mov     r2, r6
    mov     r1, r5
    bl      _ZN4gfl25sound9SoundHeapC1EjPNS_4heap11CtrHeapBaseEi
l_heap_a_done
    cmp     r0, #0x0
    str     r0, [r4, #0x8]
    beq     l_assert_2
    mov     r1, r5
    mov     r0, #0x2c
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0x0
    nop
    beq     l_heap_b_done
    ldr     r3, [pc, #332]
    mov     r2, r6
    mov     r1, r5
    bl      _ZN4gfl25sound9SoundHeapC1EjPNS_4heap11CtrHeapBaseEi
l_heap_b_done
    cmp     r0, #0x0
    str     r0, [r4, #0xc]
    beq     l_assert_3
    mov     r1, r5
    mov     r0, #0x18
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0x0
    nop
    beq     l_se_level_done
    ldr     r2, [r4, #0x4]
    ldr     r3, [r4, #0xc]
    mov     r1, r5
    bl      _ZN5Sound14SELevelManagerC1EPvS1_S1_
l_se_level_done
    cmp     r0, #0x0
    str     r0, [r4, #0x14]
    beq     l_assert_4
    add     r2, sp, #0x10
    mov     r0, #0x2
    stmia   r2, {r0, r8}
    add     r2, sp, #0x8
    mov     r1, r5
    mov     r0, #0x14
    stmia   r2, {r7, r9}
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0x0
    nop
    beq     l_bgm_level_done
    add     r1, sp, #0x8
    str     r1, [sp]
    mov     r1, r5
    ldrd    r2, [r4, #0x4]
    bl      _ZN5Sound15BGMLevelManagerC1EPvS1_S1_Pi
l_bgm_level_done
    cmp     r0, #0x0
    str     r0, [r4, #0x10]
    beq     l_assert_5
    mov     r1, r5
    mov     r0, #0x1c
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0x0
    nop
    blne    _ZN5Sound12EnvSEManagerC1Ev
    str     r0, [r4, #0x18]
    add     r0, r4, #0x1c
    bl      _ZN2nn2os15CriticalSection10InitializeEv
    add     sp, sp, #0x2c
    mov     r0, r4
    pop     {r4, r5, r6, r7, r8, r9, pc}
l_assert_1
    mov     r2, #0x0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
l_hang_1
    nop
    b       l_hang_1
l_assert_2
    mov     r2, #0x0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
l_hang_2
    nop
    b       l_hang_2
l_assert_3
    mov     r2, #0x0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
l_hang_3
    nop
    b       l_hang_3
l_assert_4
    mov     r2, #0x0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
l_hang_4
    nop
    b       l_hang_4
l_assert_5
    mov     r2, #0x0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
l_hang_5
    nop
    b       l_hang_5
    DCD 0x006a3960
    DCD 0x005e7bb4
    DCD 0x00000868
    DCD 0x3f800000
    DCD 0x0007f800
}
} // namespace Sound
