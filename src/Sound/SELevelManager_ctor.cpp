// Sound::SELevelManager::SELevelManager @ 0x003bba64 (retail span 0x003bba64..0x003bbb20, 188
// bytes: 184 of code plus the vptr pool word).
// Constructor for the SE level table: stores vtable 0x0064aba0, the sound system at +0x4, the
// level holder at +0x8, a cleared pointer/count pair at +0xc/+0x10 and -1 at +0x14, then
// allocates the six 0x10-byte level records and seeds each with {0, count, 0, count}, where
// count is read through func_004a7990 under the holder's critical section at +0x10.
//
// Image symbol: _ZN5Sound14SELevelManagerC1EPvS1_S1_
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the level count
// is read between a locked section enter/leave retail keeps interleaved with the array
// allocation.

#include <Sound/SELevelManager.h>

namespace Sound
{
// C++ shape: vptr store and the six field stores; lock the holder, read the level count, unlock,
// allocate six 0x10-byte records and fill each with {0, count, 0, count}.
__asm SELevelManager::SELevelManager(void* pHeap, void* pSoundSystem, void* pLevelHolder)
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT func_004a7990
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE

    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r6, r0
    mov r0, r3
    mov r9, #0x0
    ldr r3, [pc, #0xa0]
    mov r8, r1
    mvn r1, #0x0
    str r3, [r6, #0x0]
    str r9, [r6, #0xc]
    str r0, [r6, #0x8]
    str r1, [r6, #0x14]
    str r2, [r6, #0x4]
    str r9, [r6, #0x10]
    add r0, r0, #0xc
    mov r4, r0
    add r7, r0, #0x4
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5EnterEv
    add r0, r4, #0x10
    bl func_004a7990
    mov r5, r0
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5LeaveEv
    mov r1, r8
    mov r0, #0x60
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    mov r4, #0x0
    str r0, [r6, #0xc]
L_ebbacd4
    cmp r4, #0x6
    bcc L_ebbaf0
    mov r3, #0x0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_ebbaf0
    ldr r1, [r6, #0xc]
    add r0, r1, r4, lsl #0x4
    add r4, r4, #0x1
    str r9, [r0, #0x0]
    str r5, [r0, #0x8]
    str r9, [r0, #0x4]
    cmp r4, #0x6
    str r5, [r0, #0xc]
    bcc L_ebbacd4
    mov r0, r6
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    DCD 0x0064aba0
}
} // namespace Sound
