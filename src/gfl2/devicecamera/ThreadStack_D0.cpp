// gfl2::devicecamera::ThreadStack::~ThreadStack @ 0x0032824c (60-byte retail
// span, 0x0032824c..0x00328288; the last word is the vptr pool literal).
// Deleting destructor of the camera worker thread's stack: it restores the class
// vptr 0x006473f4, releases the stack block at +0x1c through
// gfl2::heap::GflHeapFreeMemoryBlock, runs the second teardown at 0x00171dac on
// the base sub-object, and finally frees the object with operator delete. It runs
// when the camera thread is joined and destroyed.
//
// Image symbol: _ZN4gfl212devicecamera11ThreadStackD0Ev
//
// Embedded asm: destructor slot. Retail stores a fixed vptr pool literal (no
// `_ZTV` region exists), the base teardown is entered through a raw address
// rather than a virtual dispatch, and the free is a `b _ZdlPv` tail call
// (notes/asm_to_cpp.md).
#include <gfl2/devicecamera/ThreadStack.h>

extern "C"
{
// C++ shape: store the vptr 0x006473f4, run the 0x00171dac teardown on `this`,
// free the block at +0x1c, run the same teardown on the base sub-object at +0x04,
// then operator delete(this).
__asm void _ZN4gfl212devicecamera11ThreadStackD0Ev()
{
    IMPORT func_00171dac
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, [pc, #48]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #4
    bl func_00171dac
    ldr r0, [r4, #28]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r1, #0
    add r0, r4, #4
    str r1, [r4, #28]
    bl func_00171dac
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006473f4
}
}
