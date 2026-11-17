// gfl2::thread::SimpleStackArea::~SimpleStackArea @ 0x003674d8 (retail span
// 0x003674d8..0x00367508, 48 bytes, the last four being the vptr literal at
// 0x00367504).
//
// Deleting destructor: releases the heap block the object holds at +0x1c
// through gfl2::heap::GflHeapFreeMemoryBlock, tears down the sub-object at
// +0x04, then hands the whole object to operator delete. The vptr is reset to
// the SimpleStackArea table before either release runs. No header models the
// class, so both fields stay raw offsets below.
//
// Image symbol: _ZN4gfl26thread15SimpleStackAreaD0Ev
//
// Lane: asm. Deleting destructor: the body opens with a store of the fixed vptr
// literal 0x00649598 and ends in a `b _ZdlPv` tail call, while a source
// destructor references a _ZTV label and emits the complete and deleting
// variants in one section.
//
// C++ equivalent:
//   ~SimpleStackArea()
//   {
//       gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((u8*)this + 0x1c));
//       func_00171dac((u8*)this + 0x4);
//   }
//   // deleting variant: operator delete(this) once the body has run
extern "C"
{
__asm void _ZN4gfl26thread15SimpleStackAreaD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_00171dac
    IMPORT _ZdlPv
    ldr r1, [pc, #36]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #28]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    add r0, r4, #4
    bl func_00171dac
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649598
}
}
