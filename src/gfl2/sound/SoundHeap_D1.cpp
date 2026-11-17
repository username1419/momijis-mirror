// gfl2::sound::SoundHeap::~SoundHeap @ 0x00365eb4 (retail span 0x00365eb4..0x00365ee8,
// 52 bytes; the trailing word is the vptr literal 0x006494b4).
//
// Complete-object destructor: publishes the vptr, runs func_002c50b0 on the
// embedded nw::snd::SoundHeap at +0xc, frees the raw block at +0x4 through
// GflHeapFreeMemoryBlock, then runs nw::snd::SoundHeap::~SoundHeap on +0xc and
// returns the primary pointer.
//
// Image symbol: _ZN4gfl25sound9SoundHeapD1Ev
//
// Embedded asm: the vptr store is a fixed literal, and the two passes over the
// embedded nw::snd::SoundHeap keep retail's order of release hook, block free and
// destructor.
//
// C++ shape: the embedded SoundHeap is shut down, the block is freed, then the
// destructor runs; the vptr comes from the literal.
extern "C"
{
__asm void _ZN4gfl25sound9SoundHeapD1Ev()
{
    IMPORT func_002c50b0
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN2nw3snd9SoundHeapD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #32]
    str r0, [r4]
    add r0, r4, #12
    bl func_002c50b0
    ldr r0, [r4, #4]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    add r0, r4, #12
    bl _ZN2nw3snd9SoundHeapD1Ev
    sub r0, r0, #12
    pop {r4, pc}
    DCD 0x006494b4
}
}
