// gfl2::sound::SoundHeap deleting destructor: the same body, then operator
// delete(this) (the destructor's result minus 0xc is the object address).
//
// C++ equivalent:
//   gfl2::sound::SoundHeap::~SoundHeap() {}   // deleting variant (+0x4)
//
// Retail span 0x00365e80..0x00365eb4 (52 bytes).
extern "C"
{
__asm void _ZN4gfl25sound9SoundHeapD0Ev()
{
    IMPORT func_002c50b0
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN2nw3snd9SoundHeapD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #40]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #12
    bl func_002c50b0
    ldr r0, [r4, #4]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    add r0, r4, #12
    bl _ZN2nw3snd9SoundHeapD1Ev
    pop {r4, lr}
    sub r0, r0, #12
    b _ZdlPv
    DCD 0x006494b4
}
}
