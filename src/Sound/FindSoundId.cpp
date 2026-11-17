// Sound::FindSoundId @ 0x003bcb18 (retail span 0x003bcb18..0x003bcb70, 88 bytes: 84 of code
// plus the directory pool word).
// Looks `id` up in the 24-entry {u32 count; u32* array} directory at 0x006013f8: the group is
// (id >> 16) & 0xff and the index is id & 0xffff, and the answer is array[index], or zero when
// the group is empty or the index is out of range.
//
// Image symbol: _ZN5Sound11FindSoundIdEj
//
// Embedded asm: the failure path zeroes r0..r3 and carries an interworking nop, the aggregate
// setup of a multi-word return that armcc does not emit for a plain scalar function.

#include <Sound/Sound.h>

namespace Sound
{
extern "C"
{
// C++ shape: mask the group and the index out of the id, bounds-check the directory entry, then
// return the entry or zero.
__asm u64 _ZN5Sound11FindSoundIdEj()
{
    mov     r1, r0, lsl #0x8
    uxth    r0, r0
    mov     r1, r1, lsr #0x18
    cmp     r1, #0x18
    stmdb   sp!, {r4, lr}
    bcs     l_fail
    ldr     r2, [pc, #0x34]
    add     r1, r2, r1, lsl #0x3
    ldr     r2, [r1, #0x4]
    cmp     r2, #0x0
    ldrne   r1, [r1, #0x0]
    cmpne   r1, r0
    ldrhi   r0, [r2, r0, lsl #0x2]
    bhi     l_done
l_fail
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    mov     r0, #0x0
l_done
    ldmia   sp!, {r4, pc}
    DCD 0x006013f8
}
}
} // namespace Sound
