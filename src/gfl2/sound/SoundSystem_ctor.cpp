// gfl2::sound::SoundSystem constructor: publish vtable 0x00649490, take
// ownership of the global sound-system slot (asserting that it is empty), copy
// the config header, build the embedded nw::snd objects in place, initialise the
// DSP / CTR sound layers, allocate the sequence / 3D / heap pools and finally
// set up the listeners and the 3D actors.
//
// The vptr store is a fixed literal (0x00649490) and the layout of the embedded
// nw::snd sub-objects is not modelled in C++, so the body is the retail
// instruction stream (emitted from the retail disassembly).
//
// Retail span 0x003654f4..0x00365a3c (1352 bytes: 1336 code + 4 pool words).
#include <gfl2/sound/SoundSystem.h>

namespace gfl2
{
namespace sound
{
__asm SoundSystem::SoundSystem(void* pConfig)
{
    IMPORT _ZN2nn2os15CriticalSection10InitializeEv
    IMPORT _ZN2nn3dsp3CTR13LoadComponentEv
    IMPORT _ZN2nn3dsp3CTR6detail10InitializeEv
    IMPORT _ZN2nn3snd3CTR10InitializeEv
    IMPORT _ZN2nw3snd11SoundSystem10InitializeEPv
    IMPORT _ZN2nw3snd11SoundSystem18GetRequiredMemSizeEPv
    IMPORT _ZN2nw3snd12Sound3DActor5SetupEPvS2_
    IMPORT _ZN2nw3snd14Sound3DManagerC1Ev
    IMPORT _ZN2nw3snd15RomSoundArchiveC1Ev
    IMPORT _ZN2nw3snd15Sound3DListenerC1Ev
    IMPORT _ZN2nw3snd16SoundDataManager5SetupEPvS2_j
    IMPORT _ZN2nw3snd16SoundDataManagerC1Ev
    IMPORT _ZN2nw3snd18MemorySoundArchive5SetupEPv
    IMPORT _ZN2nw3snd18MemorySoundArchiveC1Eh
    IMPORT _ZN2nw3snd18SoundArchivePlayerC1Ev
    IMPORT _ZN2nw3snd8FxReverbC1Ev
    IMPORT _ZN2nw3snd8internal16GetItemArraySizeEPvS2_
    IMPORT _ZN2nw3snd8internal18FsSoundArchiveBase10LoadHeaderEPc
    IMPORT _ZN2nw3snd8internal18FsSoundArchiveBase8LoadDataEPvj
    IMPORT _ZN2nw3snd8internal20GetTag2001RecordSizeEPKv
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZN4gfl25sound11SoundSystem13SetupListenerEv
    IMPORT _ZN4gfl25sound11SoundSystem17CreateSoundBufferEv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT _ZN2nw3snd14Sound3DManager5SetupEPNS0_12SoundArchiveEPvj
    IMPORT _ZN2nw3snd14Sound3DManager18GetRequiredMemSizeEPNS0_12SoundArchiveE
    IMPORT _ZN4gfl25sound9SoundHeapC1EjPNS_4heap11CtrHeapBaseEi
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push	{r4, r5, r6, r7, r8, r9, lr}
    mov	r5, r0
    sub	sp, sp, #36
    mov	r4, r1
    ldr	r6, [pc, #1312]
    ldr	r0, [r6]
    cmp	r0, #0
    beq L_00365524
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_00365524
    ldr	r0, [pc, #1284]
    str	r5, [r6]
    add	r1, r5, #8
    str	r0, [r5]
    ldr	r0, [r4]
    mov	r6, #0
    str	r0, [r5, #4]
    ldr	r0, [r4, #4]
    stmia	r1, {r0, r6}
    add	r0, r5, #16
    bl _ZN2nw3snd15RomSoundArchiveC1Ev
    mov	r1, #1
    add	r0, r0, #404
    bl _ZN2nw3snd18MemorySoundArchiveC1Eh
    add	r0, r0, #376
    nop
    bl _ZN2nw3snd16SoundDataManagerC1Ev
    add	r0, r0, #544
    nop
    bl _ZN2nw3snd18SoundArchivePlayerC1Ev
    sub	r0, r0, #1024
    sub	r0, r0, #316
    mov	r1, r0
    str	r6, [r0, #1620]
    str	r6, [r0, #1624]
    strb	r6, [r0, #1628]
    str	r6, [r0, #1632]!
    mvn	r7, #0
    strd r6, r7, [r0, #4]
    add	r0, r1, #1024
    str	r6, [r1, #1644]
    add	r0, r0, #628
    strb	r6, [r1, #1648]
    bl _ZN2nw3snd14Sound3DManagerC1Ev
    add	r0, r0, #60
    nop
    bl _ZN2nw3snd15Sound3DListenerC1Ev
    sub	r0, r0, #1712
    str	r6, [r0, #1820]
    str	r6, [r0, #1824]
    strb	r6, [r0, #1828]
    add	r0, r0, #1024
    add	r0, r0, #808
    bl _ZN2nw3snd8FxReverbC1Ev
    str	r6, [r0, #272]
    str	r6, [r0, #276]
    str	r6, [r0, #280]
    str	r6, [r0, #284]
    str	r6, [r0, #288]
    str	r6, [r0, #292]
    str	r6, [r0, #296]
    str	r6, [r0, #300]
    str	r6, [r0, #308]
    sub	r5, r0, #1024
    str	r6, [r0, #312]
    sub	r5, r5, #808
    strb	r6, [r0, #316]
    bl _ZN2nn3dsp3CTR6detail10InitializeEv
    ands	r0, r0, #-2147483648
    nop
    bpl L_0036562c
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0036562c
    nop
    bl _ZN2nn3dsp3CTR13LoadComponentEv
    ands	r0, r0, #-2147483648
    nop
    bpl L_00365654
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_00365654
    nop
    bl _ZN2nn3snd3CTR10InitializeEv
    ands	r0, r0, #-2147483648
    nop
    bpl L_0036567c
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0036567c
    add	r8, sp, #8
    mov	r1, #16384
    mov	r2, #131072
    mov	r3, #3
    str	r6, [sp, #4]
    stmia	r8, {r1, r2, r3}
    add	r2, sp, #20
    mov	ip, #8192
    stmia	r2, {r1, ip}
    mov	r0, #1
    strb	r0, [sp, #28]
    strb	r6, [sp, #29]
    strb	r0, [sp, #30]
    str	r7, [sp, #32]
    ldr	r0, [r4, #36]
    mov	r7, #4
    str	r0, [sp]
    ldr	r0, [r4, #40]
    str	r0, [sp, #16]
    mov	r0, sp
    bl _ZN2nw3snd11SoundSystem18GetRequiredMemSizeEPv
    mov	r6, r0
    ldr	r0, [r5, #8]
    mov	r1, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    mov	r1, r0
    str	r0, [r5, #2116]
    mov	r2, r6
    mov	r0, sp
    bl _ZN2nw3snd11SoundSystem10InitializeEPv
    ldrb	r0, [r4, #14]
    cmp	r0, #0
    beq L_0036571c
    cmp	r0, #1
    beq L_003657b8
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0036571c
    ldrb	r0, [r4, #14]
    mov	r6, r5
    cmp	r0, #0
    beq L_00365740
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_00365740
    ldr	r1, [r4, #16]
    add	r0, r6, #16
    bl _ZN2nw3snd8internal18FsSoundArchiveBase10LoadHeaderEPc
    cmp	r0, #0
    nop
    bne L_00365768
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_00365768
    add	r0, r6, #332
    bl _ZN2nw3snd8internal20GetTag2001RecordSizeEPKv
    mov	r8, r0
    ldr	r0, [r6, #8]
    mov	r1, r8
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    mov	r1, r0
    str	r0, [r6, #2120]
    mov	r2, r8
    add	r0, r6, #16
    bl _ZN2nw3snd8internal18FsSoundArchiveBase8LoadDataEPvj
    cmp	r0, #0
    nop
    bne L_003657b0
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_003657b0
    add	r1, r5, #16
    b L_003657c8
L_003657b8
    ldr	r1, [r4, #24]
    add	r0, r5, #420
    bl _ZN2nw3snd18MemorySoundArchive5SetupEPv
    add	r1, r5, #420
L_003657c8
    add	r0, r5, #796
    str	r1, [r5, #12]
    bl _ZN2nw3snd8internal16GetItemArraySizeEPvS2_
    mov	r6, r0
    ldr	r0, [r5, #8]
    mov	r1, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str	r0, [r5, #2124]
    mov	r2, r0
    ldr	r1, [r5, #12]
    mov	r3, r6
    add	r0, r5, #796
    bl _ZN2nw3snd16SoundDataManager5SetupEPvS2_j
    add	r0, r5, #1632
    bl _ZN2nn2os15CriticalSection10InitializeEv
    mov	r0, r5
    bl _ZN4gfl25sound11SoundSystem17CreateSoundBufferEv
    ldr	r0, [r4, #8]
    cmp	r0, #0
    beq L_00365840
    ldr	r1, [r5, #4]
    mov	r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    beq L_0036583c
    add	r1, r5, #4
    ldr	r3, [r4, #8]
    ldm	r1, {r1, r2}
    bl _ZN4gfl25sound9SoundHeapC1EjPNS_4heap11CtrHeapBaseEi
L_0036583c
    str	r0, [r5, #1620]
L_00365840
    ldr	r0, [r5, #1644]
    cmp	r0, #0
    beq L_00365860
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_00365860
    ldrb	r1, [r4, #12]
    mov	r8, #8
    strb	r1, [r5, #1648]
    ldrb	r6, [r4, #12]
    ldr	r1, [r5, #4]
    add	r0, r8, r6, lsl #2
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003658a4
    add	r0, r0, #8
    ldr	r1, [pc, #416]
    str	r6, [r0, #-4]
    mov	r3, r6
    mov	r2, #4
    str	r7, [r0, #-8]
    blx __aeabi_vec_ctor_nocookie_nodtor
L_003658a4
    str	r0, [r5, #1644]
    add	r0, r5, #1024
    add	r0, r0, #628
    ldr	r1, [r5, #12]
    mov	r9, r0
    bl _ZN2nw3snd14Sound3DManager18GetRequiredMemSizeEPNS0_12SoundArchiveE
    mov	r6, r0
    ldr	r0, [r5, #8]
    mov	r1, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str	r0, [r5, #2144]
    mov	r2, r0
    ldr	r1, [r5, #12]
    mov	r3, r6
    mov	r0, r9
    bl _ZN2nw3snd14Sound3DManager5SetupEPNS0_12SoundArchiveEPvj
    mov	r0, r5
    nop
    bl _ZN4gfl25sound11SoundSystem13SetupListenerEv
    ldr	r0, [r5, #1820]
    cmp	r0, #0
    beq L_00365910
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_00365910
    ldr	r0, [r5, #1824]
    cmp	r0, #0
    beq L_00365930
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_00365930
    ldrb	r1, [r4, #13]
    strb	r1, [r5, #1828]
    ldrb	r6, [r4, #13]
    ldr	r1, [r5, #4]
    add	r0, r6, r6, lsl #4
    add	r0, r8, r0, lsl #3
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_00365978
    add	r0, r0, #8
    sub	r2, r0, #8
    mov	r1, #136
    stmia	r2, {r1, r6}
    mov	r2, r1
    ldr	r1, [pc, #196]
    mov	r3, r6
    blx __aeabi_vec_ctor_nocookie_nodtor
L_00365978
    str	r0, [r5, #1820]
    ldrb	r4, [r4, #13]
    ldr	r1, [r5, #4]
    add	r0, r8, r4, lsl #2
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003659b4
    add	r0, r0, #8
    ldr	r1, [pc, #144]
    str	r4, [r0, #-4]
    mov	r3, r4
    mov	r2, #4
    str	r7, [r0, #-8]
    blx __aeabi_vec_ctor_nocookie_nodtor
L_003659b4
    str	r0, [r5, #1824]
    ldr	r0, [r5, #1820]
    cmp	r0, #0
    bne L_003659d8
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_003659d8
    ldrb	r0, [r5, #1828]
    mov	r4, #0
    cmp	r0, #0
    addhi	r6, r5, #1024
    addhi	r7, r5, #1024
    addhi	r6, r6, #628
    addhi	r7, r7, #316
    bls L_00365a20
L_003659f8
    ldr	r1, [r5, #1820]
    add	r0, r4, r4, lsl #4
    mov	r2, r6
    add	r0, r1, r0, lsl #3
    mov	r1, r7
    bl _ZN2nw3snd12Sound3DActor5SetupEPvS2_
    ldrb	r0, [r5, #1828]
    add	r4, r4, #1
    cmp	r0, r4
    bhi L_003659f8
L_00365a20
    add	sp, sp, #36
    mov	r0, r5
    pop	{r4, r5, r6, r7, r8, r9, pc}
    DCD 0x006a39d0
    DCD 0x00649490
    DCD 0x002acbb0
    DCD 0x002ad94c
}
} // namespace sound
} // namespace gfl2
