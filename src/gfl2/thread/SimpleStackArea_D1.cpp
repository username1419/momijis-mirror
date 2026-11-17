// gfl2::thread::SimpleStackArea (complete-object destructor) @ 0x00367508
// (retail span 0x00367508..0x00367534, 44 bytes).
// Releases the raw stack block the area was given at +0x1c, then finalizes the
// nn::os::StackMemory at +0x04. It runs when a gfl2 thread is destroyed.
//
// Image symbol: _ZN4gfl26thread15SimpleStackAreaD1Ev
//
// Lane: asm. The first store is a fixed vptr literal (0x00649598, the class'
// vtable group +8) instead of a `_ZTV` relocation, and the body is the complete
// half of the D0/D1 pair one C++ destructor definition emits. The StackMemory
// finalizer is also addressed as func_00171dac with no header declaration.
//
// C++ equivalent:
//   SimpleStackArea::~SimpleStackArea()
//   { GflHeapFreeMemoryBlock(pStackBlock); stackMemory.Finalize(); }
extern "C"
{
__asm void _ZN4gfl26thread15SimpleStackAreaD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_00171dac
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    ldr r0, [r4, #28]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    add r0, r4, #4
    bl func_00171dac
    mov r0, r4
    pop {r4, pc}
    DCD 0x00649598
}
}
