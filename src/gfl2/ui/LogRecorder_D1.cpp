// gfl2::ui::LogRecorder::~LogRecorder @ 0x0034d9b8 (retail span
// 0x0034d9b8..0x0034d9f8, 64 bytes, the trailing word is the vtable pointer
// 0x00648894).
//
// Complete-object destructor: repoints the vptr, then frees the frame buffer at +0x8
// through gfl2::heap::GflHeapFreeMemoryBlock when the ownership flag at +0x14 is
// set, clearing the pointer, the capacity at +0x10 and the flag.
//
// Image symbol: _ZN4gfl22ui11LogRecorderD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x00648894 with no relocatable
// _ZTV, and the freeing branch writes its three cleared fields from the zero already
// in r0.
//
// C++: LogRecorder::~LogRecorder()
// { if (bOwnsBuffer) { GflHeapFreeMemoryBlock(pFrames); pFrames = NULL; capacity = 0; bOwnsBuffer = false; } }
extern "C"
{
__asm void _ZN4gfl22ui11LogRecorderD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #44]
    str r0, [r4]
    ldrb r0, [r4, #20]
    cmp r0, #0
    beq L_0034d9ec
    ldr r0, [r4, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #8]
    str r0, [r4, #16]
    strb r0, [r4, #20]
L_0034d9ec
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648894
}
}
