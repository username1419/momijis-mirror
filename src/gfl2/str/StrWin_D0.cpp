// gfl2::str::StrWin::~StrWin @ 0x0035e2a8 (retail span 0x0035e2a8..0x0035e2f0, 72
// bytes; the trailing word is the vptr literal 0x00649080).
//
// Deleting destructor: publishes the vptr, releases the object at +0x8 through its
// deleting slot, frees the block at +0x4 through GflHeapFreeMemoryBlock, then
// tail-calls operator delete on this.
//
// Image symbol: _ZN4gfl23str6StrWinD0Ev
//
// Embedded asm: the vptr store is a fixed literal and the last step is a bare
// `b _ZdlPv` after the frame is popped, which a C++ destructor body does not spell.
//
// C++ shape: the two releases above, then operator delete(this).
extern "C"
{
__asm void _ZN4gfl23str6StrWinD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #56]
    ldr r1, [r0, #8]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_0035e2d4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
L_0035e2d4
    ldr r0, [r4, #4]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649080
}
}
