// Sound::BGMLevelManager::BGMLevelManager @ 0x003bbf78 (retail span
// 0x003bbf78..0x003bc094, 284 bytes): publishes the class vtable and keeps the
// sound system, the level holder, an empty level array and a zero count. It
// then allocates four 0xbc-byte BGM level records, reads the holder's sequence
// count under the holder's critical section, and fills each record with that
// count, its id from the caller's table, a limit of 1 and no last-played entry.
//
// Image symbol: _ZN5Sound15BGMLevelManagerC1EPvS1_S1_Pi
//
// Lane: asm. Three constructs are out of reach. The body stores the fixed vptr
// literal 0x0064abb0, which C++ can only reach as `_ZTV<BGMLevelManager>`, and
// the vtable bytes are part of the raw data tail. The four records are built
// with `new[]` followed by `__aeabi_vec_ctor_nocookie_nodtor` over the element
// constructor at 0x003bbbec, an address the image carries with no symbol at all,
// so `new BGMLevel[](4)` would name a constructor no scatter region defines.
// Finally each loop-around test block ends in the interworking `mov r0, r0`
// barrier that notes/asm_to_cpp.md lists as unreachable from source.
#include <Sound/BGMLevelManager.h>

namespace Sound
{
__asm BGMLevelManager::BGMLevelManager(void* pHeap, void* pSoundSystem, void* pLevelHolder, s32* pIds)
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_004a7990
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE

    stmdb sp!, {r4-r12, lr}
    mov r6, r0
    mov r8, r1
    mov r10, #0x0
    mov r0, r3
    ldr r9, [sp, #0x28]
    ldr r1, [pc, #0xf4]
    str r10, [r6, #0xc]
    str r3, [r6, #0x8]
    str r10, [r6, #0x10]
    stmia r6, {r1, r2}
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
    mov r0, #0x2f0
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0x0
    beq L_ebbf0
    ldr r1, [pc, #0xa8]
    mov r3, #0x4
    mov r2, #0xbc
    blx __aeabi_vec_ctor_nocookie_nodtor
L_ebbf0
    mov r4, #0x0
    mvn r11, #0x0
    str r0, [r6, #0xc]
L_ebbfc
    ldr r8, [r9, r4, lsl #0x2]
    cmp r4, #0x4
    bcc L_ebc01c
    mov r3, #0x0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_ebc01c
    ldr r1, [r6, #0xc]
    rsb r2, r4, r4, lsl #0x4
    add r7, r2, r4, lsl #0x5
    mov r2, #0x2
    add r0, r1, r7, lsl #0x2
    mov r1, #0x1
    str r10, [r0, #0x0]
    str r5, [r0, #0x8]
    str r10, [r0, #0x4]
    str r1, [r0, #0x14]
    str r5, [r0, #0xc]
    str r11, [r0, #0x1c]
    cmp r4, #0x4
    strb r2, [r0, #0x18]
    bcc L_ebc06c
    mov r3, #0x0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_ebc06c
    ldr r0, [r6, #0xc]
    add r4, r4, #0x1
    cmp r4, #0x4
    add r0, r0, r7, lsl #0x2
    str r8, [r0, #0x10]
    bcc L_ebbfc
    mov r0, r6
    ldmia sp!, {r4-r12, pc}
    DCD 0x0064abb0
    DCD 0x003bbbec
}
} // namespace Sound
