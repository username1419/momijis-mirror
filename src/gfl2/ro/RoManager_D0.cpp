// gfl2::ro::RoManager (deleting destructor) @ 0x0034d674 (retail span
// 0x0034d674..0x0034d6b4, 64 bytes).
// Drops the singleton instance: it asserts that the published pointer is not
// already NULL, clears it, and hands the object to `operator delete`. It runs
// once, when the read-only data manager is torn down at shutdown.
//
// Image symbol: _ZN4gfl22ro9RoManagerD0Ev
//
// Lane: asm. A C++ destructor emits the D0/D1 pair from one definition (D1 is
// this class' key function, pinned separately at 0x0034d62c) and brings
// _ZTVRoManager, whose bytes live in the raw data tail. The body is also the
// inlined GFLassertStop block: four zeroed argument registers and the
// `mov r0, r0` barrier, not a real call.
//
// C++ equivalent:
//   RoManager::~RoManager()
//   { if (s_pInstance == NULL) GFLassertStop(NULL, 0, NULL); s_pInstance = NULL;
//     operator delete(this); }
extern "C"
{
__asm void _ZN4gfl22ro9RoManagerD0Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #44]
    ldr r0, [r5]
    cmp r0, #0
    bne L_0034d69c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_0034d69c
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006a39c4
}
}
