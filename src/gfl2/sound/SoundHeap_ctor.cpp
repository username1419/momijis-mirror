// gfl2::sound::SoundHeap::SoundHeap (retail 0x00365e08, 0x78 bytes): own a block
// from `heapBase` and build the embedded nw::snd::SoundHeap at +0xc on top of it.
// Layout: +0x0 vptr, +0x4 the block, +0x8 its size, +0xc nw::snd::SoundHeap.
//
// C++ equivalent (the vptr store is a fixed literal, so this stays asm):
//   SoundHeap::SoundHeap(u32 unused, gfl2::heap::CtrHeapBase* heapBase, s32 size)
//   {   // heapBase is r2 and size r3 in retail; r1 is never read
//       vptr = &_ZTVSoundHeap[2];                 // 0x006494b4
//       m_pBlock = 0;
//       m_size = 0;
//       m_soundHeap.SoundHeap();
//       m_size = size;
//       m_pBlock = GflHeapAllocMemoryBlock(heapBase, size);
//       if (!m_soundHeap.SetBuffer(m_pBlock, m_size))
//       {
//           // retail keeps four dead zero moves here (a compiled-out assert)
//       }
//   }
#include <gfl2/sound/SoundHeap.h>

extern "C"
{
__asm void _ZN4gfl25sound9SoundHeapC1EjPNS_4heap11CtrHeapBaseEi()
{
    IMPORT _ZN2nw3snd9SoundHeapC1Ev
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    IMPORT _ZN2nw3snd9SoundHeap9SetBufferEPvj
    push {r4, r5, r6, lr}
    mov r6, r2
    ldr r2, =0x006494b4
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]!
    mov r5, r3
    add r0, r0, #4
    bl _ZN2nw3snd9SoundHeapC1Ev
    sub r4, r0, #0xc
    str r5, [r0, #-4]
    mov r1, r5
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #4]
    mov r1, r0
    ldr r2, [r4, #8]
    add r0, r4, #0xc
    bl _ZN2nw3snd9SoundHeap9SetBufferEPvj
    cmp r0, #0
    bne done
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
done
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
