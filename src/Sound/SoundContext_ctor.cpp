// Sound::SoundContext::SoundContext @ 0x003b87d0 (retail span
// 0x003b87d0..0x003b8838, 104 bytes): keeps the heap and driver handles, then
// allocates the 0x40-element table of 0x20-byte records from that heap and
// clears the tail of the context.
//
// Image symbol: _ZN5Sound12SoundContextC1EPvS1_
//
// Lane: asm. The table is built with `new` followed by
// `__aeabi_vec_ctor_nocookie_nodtor`, i.e. a real element constructor run over
// the block; the element constructor at 0x003b7a90 is a bare address in the
// image (no symbol, not even a split function), so `new Record[0x40]` here would
// reference a fresh mangled constructor symbol that no scatter region defines,
// and verify_function.py would still print EXACT because it masks the pool word.
// The equivalent body:
//
//   m_pHeap = pHeap;                        // +0x00
//   m_pDriver = pDriver;                    // +0x04
//   m_unk08 = 0;                            // +0x08
//   m_pArray = new (pHeap) Record[0x40];    // +0x0c, Record is 0x20 bytes
//   m_nCount = 0x40;                        // +0x10
//   m_unk14 = 0;                            // +0x14
//   m_unk18..m_unk2c = 0;                   // +0x18..0x2c
#include <Sound/SoundContext.h>

namespace Sound
{
__asm SoundContext::SoundContext(void* pHeap, void* pDriver)
{
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_vec_ctor_nocookie_nodtor

    stmdb sp!, {r4, r5, r6, lr}
    mov r6, #0x0
    add r4, r0, #0xc
    stmia r0, {r1, r2, r6}
    mov r5, #0x40
    mov r0, #0x800
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0x0
    beq l_003b8804
    ldr r1, [pc, #0x38]
    mov r3, r5
    mov r2, #0x20
    blx __aeabi_vec_ctor_nocookie_nodtor
l_003b8804
    stmia r4, {r0, r5, r6}
    sub r0, r4, #0xc
    str r6, [r4, #0xc]
    str r6, [r4, #0x10]
    str r6, [r4, #0x14]
    str r6, [r4, #0x18]
    str r6, [r4, #0x1c]
    str r6, [r4, #0x20]
    str r6, [r4, #0x24]
    str r6, [r4, #0x28]
    str r6, [r4, #0x2c]
    ldmia sp!, {r4, r5, r6, pc}
    DCD 0x003b7a90
}
} // namespace Sound
