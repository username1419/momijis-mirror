// gfl2::devicecamera::ThreadStack::~ThreadStack @ 0x00328288 (retail span
// 0x00328288..0x003282c4, 60 bytes).
// Releases the thread stack: stores the vptr literal 0x006473f4, finalizes the
// nn::os::StackMemory at +0x4, frees the backing block at +0x1c and clears it, then
// finalizes the same stack a second time.
//
// Image symbol: _ZN4gfl212devicecamera11ThreadStackD1Ev
//
// Lane: asm-dtor. The fixed vptr literal 0x006473f4 has no relocatable _ZTV, and a
// C++ destructor definition emits the D0/D1/D2 trio, so the unpinned siblings have
// no scatter region; the repeated Finalize call is retail's own source order.
//
// C++ shape: vptr = 0x006473f4; stack.Finalize(); GflHeapFreeMemoryBlock(pBlock);
// pBlock = NULL; stack.Finalize();

#include <gfl2/devicecamera/ThreadStack.h>

extern "C"
{
__asm void _ZN4gfl212devicecamera11ThreadStackD1Ev()
{
    IMPORT func_00171dac
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    str r0, [r4]
    add r0, r4, #4
    bl func_00171dac
    ldr r0, [r4, #28]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #28]
    add r0, r4, #4
    bl func_00171dac
    mov r0, r4
    pop {r4, pc}
    DCD 0x006473f4
}
}
