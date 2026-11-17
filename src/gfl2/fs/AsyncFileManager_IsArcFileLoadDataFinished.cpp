// gfl2::fs::AsyncFileManager::IsArcFileLoadDataFinished @ 0x004b35b0 (retail span
// 0x004b35b0..0x004b3694, 228 bytes).
// Reports whether no queued load-data request targets the caller's buffer: both
// request lists are scanned under their critical sections, and an element counts
// when its virtual type tag is 5 and its pDst at +0x20 matches.
//
// Image symbol: _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv
//
// Lane: asm-regalloc. The C++ form compiles to the same instruction sequence but
// armcc if-converts the two-part test (`ldreq`/`cmpeq`) and orders the two loop
// blocks differently, so the section is 220 bytes against the 228-byte span.
//
// C++ shape: Enter both critical sections; look for an element of type 5 whose pDst
// equals pKey in the +0x1c list, then in the +0x20 list; return found ? 0 : 1;
// Leave both.

#include <gfl2/fs/AsyncFileManager.h>

extern "C" __asm void _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv(void** pKey)
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r5, r1
    ldr r8, [r0, #0x34]
    mov r0, r8
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r7, [r6, #0x38]
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r6, #0x1c]
    ldr r0, [r0, #0x4]
    movs r4, r0
    beq L_second
L_loop1
    ldr r0, [r4]
    ldr r1, [r0, #0x8]
    mov r0, r4
    blx r1
    cmp r0, #0x5
    bne L_next1
    ldr r0, [r4, #0x20]
    cmp r0, r5
    bne L_next1
    cmp r4, #0x0
    bne L_found
    b L_second
L_next1
    ldr r4, [r4, #0x8]
    cmp r4, #0x0
    bne L_loop1
L_second
    ldr r0, [r6, #0x20]
    ldr r0, [r0, #0x4]
    movs r4, r0
    nop
    beq L_notfound
L_loop2
    ldr r0, [r4]
    ldr r1, [r0, #0x8]
    mov r0, r4
    blx r1
    cmp r0, #0x5
    bne L_next2
    ldr r0, [r4, #0x20]
    cmp r0, r5
    bne L_next2
    cmp r4, #0x0
    beq L_notfound
L_found
    mov r4, #0x0
L_done
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5LeaveEv
    mov r0, r8
    nop
    bl _ZN2nn2os15CriticalSection5LeaveEv
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
L_next2
    ldr r4, [r4, #0x8]
    cmp r4, #0x0
    bne L_loop2
L_notfound
    mov r4, #0x1
    b L_done
}
