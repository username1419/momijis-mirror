// gfl2::ui::LogRecorder::~LogRecorder (deleting) @ 0x0034d974
// (retail span 0x0034d974..0x0034d9b8, 68 bytes; 64 bytes of code plus the vptr
// literal 0x00648894, vtable 0x0064888c + 8)
// Releases the frame buffer the recorder owns, clears the frame pointer, the
// frame count and the ownership flag, then frees the object.
//
// Image symbol: _ZN4gfl22ui11LogRecorderD0Ev
//
// Lane: deleting destructor plus a vptr literal. A C++ ~LogRecorder() emits the
// D0/D1/D2 trio as one group, and the body stores the vtable pointer from a
// fixed literal, which C++ can only spell as `_ZTVN4gfl22ui11LogRecorderE`; that
// group at 0x0064888c has no row in data/extra_labels.csv, so the reference has
// no place in the image (notes/asm_to_cpp.md). The C++ shape would be:
//   this->vptr = 0x00648894;
//   if (this->bOwnsBuffer) { GflHeapFreeMemoryBlock(this->pFrames); ... }
//   operator delete(this);
extern "C"
{
__asm void _ZN4gfl22ui11LogRecorderD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, [pc, #56]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldrb r0, [r0, #20]
    cmp r0, #0
    beq L_0034d9a8
    ldr r0, [r4, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #8]
    str r0, [r4, #16]
    strb r0, [r4, #20]
L_0034d9a8
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00648894
}
}
