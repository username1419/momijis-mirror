// gfl2::sound::SoundSystem::~SoundSystem @ 0x00365a4c
// (retail span 0x00365a4c..0x00365cc8, 636 bytes, plus the 20-byte literal pool at 0x00365cb4).
//
// Complete-object destructor, vtable slot 0. It stores the vptr, drops the three owned blocks at
// +0x66c, +0x71c and +0x720 through func_00301ab4 and the two code addresses in the pool, releases the
// object at +0x654 through its own slot 1, frees the ten player buffers at +0x83c..+0x860 through
// GflHeapFreeMemoryBlock, then destroys the five nw::snd members in reverse construction order
// (RomSoundArchive at +0x10, MemorySoundArchive at +0x1a4, SoundDataManager at +0x31c,
// SoundArchivePlayer at +0x53c, FxReverb at +0x728) and finally clears the global at 0x006a39d0,
// stopping in GFLassertStop first when it was already NULL.
//
// Image symbol: _ZN4gfl25sound11SoundSystemD1Ev
//
// Lane: asm. This destructor is SoundSystem's key function (the header declares it first), so a C++
// definition emits `_ZTV11SoundSystem`, which retail keeps in the raw data tail at 0x00649488; the body
// also stores that table's address point 0x00649490 as a fixed literal, and later the vptr pair
// 0x00644ea8 / +0x20 at this+0x674.
//
// C++ equivalent:
//   SoundSystem::~SoundSystem()
//   {
//       ...
//       for (u32 i = 0; i < 10; i++)
//       {
//           void** ppBuffer = &this->m_unk83c + i;   // +0x83c .. +0x860
//           if (*ppBuffer != NULL)
//           {
//               GflHeapFreeMemoryBlock(*ppBuffer);
//               *ppBuffer = NULL;
//           }
//       }
//       // the five nw::snd member destructors run here, in reverse construction order
//       if (var_006a39d0 == NULL)
//           GFLassertStop(NULL, 0, NULL);
//       var_006a39d0 = NULL;
//   }
extern "C"
{
__asm void _ZN4gfl25sound11SoundSystemD1Ev()
{
    IMPORT func_00301ab4
    IMPORT func_002ae1d8
    IMPORT func_002b1b78
    IMPORT func_002ae95c
    IMPORT func_002b69bc
    IMPORT func_002adc94
    IMPORT func_002ad578
    IMPORT func_0025f648
    IMPORT func_0017573c
    IMPORT func_00175eac
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN2nw3snd8FxReverbD1Ev
    IMPORT _ZN2nw3snd18SoundArchivePlayerD1Ev
    IMPORT _ZN2nw3snd16SoundDataManagerD1Ev
    IMPORT _ZN2nw3snd18MemorySoundArchiveD1Ev
    IMPORT _ZN2nw3snd15RomSoundArchiveD1Ev
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #600]
    ldr r1, [pc, #600]
    str r0, [r4]
    ldr r0, [r4, #1644]
    blx func_00301ab4
    mov r6, #0
    str r6, [r4, #1644]
    strb r6, [r4, #1648]
    ldr r1, [pc, #576]
    ldr r0, [r4, #1820]
    blx func_00301ab4
    ldr r1, [pc, #560]
    ldr r0, [r4, #1824]
    blx func_00301ab4
    str r6, [r4, #1820]
    add r0, r4, #1024
    str r6, [r4, #1824]
    add r0, r0, #628
    strb r6, [r4, #1828]
    bl func_002ae1d8
    ldr r0, [r4, #1620]
    cmp r0, #0
    beq L_00365ac0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #1620]
L_00365ac0
    add r0, r4, #1024
    add r0, r0, #316
    bl func_002b1b78
    add r0, r4, #796
    nop
    bl func_002ae95c
    mvn r0, #0
    str r0, [r4, #1640]
    add r0, r4, #16
    bl func_002b69bc
    add r0, r4, #420
    nop
    bl func_002adc94
    nop
    nop
    bl func_002ad578
    nop
    nop
    bl func_0025f648
    nop
    nop
    bl func_0017573c
    nop
    nop
    bl func_00175eac
    ldr r0, [r4, #2108]
    add r5, r4, #2048
    add r5, r5, #60
    cmp r0, #0
    beq L_00365b40
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365b40
    ldr r0, [r4, #2112]
    add r5, r4, #2112
    cmp r0, #0
    beq L_00365b58
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365b58
    ldr r0, [r4, #2116]
    add r5, r4, #2048
    add r5, r5, #68
    cmp r0, #0
    beq L_00365b74
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365b74
    ldr r0, [r4, #2120]
    add r5, r4, #2048
    add r5, r5, #72
    cmp r0, #0
    beq L_00365b90
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365b90
    ldr r0, [r4, #2124]
    add r5, r4, #2048
    add r5, r5, #76
    cmp r0, #0
    beq L_00365bac
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365bac
    ldr r0, [r4, #2128]
    add r5, r4, #2128
    cmp r0, #0
    beq L_00365bc4
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365bc4
    ldr r0, [r4, #2132]
    add r5, r4, #2048
    add r5, r5, #84
    cmp r0, #0
    beq L_00365be0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365be0
    ldr r0, [r4, #2136]
    add r5, r4, #2048
    add r5, r5, #88
    cmp r0, #0
    beq L_00365bfc
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365bfc
    ldr r0, [r4, #2140]
    add r5, r4, #2048
    add r5, r5, #92
    cmp r0, #0
    beq L_00365c18
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365c18
    ldr r0, [r4, #2144]
    add r5, r4, #2144
    cmp r0, #0
    beq L_00365c30
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5]
L_00365c30
    add r0, r4, #1024
    add r0, r0, #808
    bl _ZN2nw3snd8FxReverbD1Ev
    ldr r2, [pc, #124]
    sub r1, r0, #1024
    sub r0, r0, #180
    add r3, r2, #32
    sub r1, r1, #808
    strd r2, [r0]
    add r0, r1, #1024
    add r0, r0, #316
    bl _ZN2nw3snd18SoundArchivePlayerD1Ev
    sub r0, r0, #544
    nop
    bl _ZN2nw3snd16SoundDataManagerD1Ev
    sub r0, r0, #376
    nop
    bl _ZN2nw3snd18MemorySoundArchiveD1Ev
    sub r0, r0, #404
    nop
    bl _ZN2nw3snd15RomSoundArchiveD1Ev
    ldr r5, [pc, #56]
    sub r4, r0, #16
    ldr r0, [r5]
    cmp r0, #0
    bne L_00365ca8
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_00365ca8
    mov r0, r4
    str r6, [r5]
    pop {r4, r5, r6, pc}
    DCD 0x00649490
    DCD 0x002acbbc
    DCD 0x002ad9dc
    DCD 0x00644ea8
    DCD 0x006a39d0
}
}
