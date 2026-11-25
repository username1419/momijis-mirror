// System::nijiAllocator::vfunc_5 @ 0x003f6d30 (retail span
// 0x003f6d30..0x003f6dd4, 164 bytes).
// Request dispatch of the free-list allocator: the request type in the low byte
// of r1 selects a jump-table entry. Plain allocations go straight to the
// allocator's own allocation slot with the requested size; types 3 and 4 pick one
// of the two heaps at +0x08 by the mode byte at +0x29; every other type, and a
// mode that does not allow the request, ends in GFLassertStop.
//
// Image symbol: _ZN6System13nijiAllocator7vfunc_5Ehjj
//
// Lane: asm. The last exit ends in a `mov r0, r0` interworking barrier after the
// zeroed GFLassertStop argument setup, a shape C++ cannot emit and one that
// notes/asm_to_cpp.md records under "`mov r0, r0` / fall-through bodies". The
// dispatch is retail's in-span jump table of absolute addresses immediately after
// the `ldrcc pc` compare, so even with the barrier gone the whole span is fixed
// code plus table rather than a section armcc lays out from a switch.
#include <System/nijiAllocator.h>

extern "C"
{
__asm void _ZN6System13nijiAllocator7vfunc_5Ehjj()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_003f6dd4
    push {r4, lr}
    mov r4, r2
    and r1, r1, #255
    cmp r1, #5
    mov r2, r3
    ldrcc pc, [pc, r1, lsl #2]
    b L_003f6d84
    DCD 0x003f6d60
    DCD 0x003f6d84
    DCD 0x003f6d60
    DCD 0x003f6d74
    DCD 0x003f6db0
L_003f6d60
    ldr r1, [r0]
    ldr ip, [r1, #24]
    mov r1, r4
    pop {r4, lr}
    bx ip
L_003f6d74
    ldrb r1, [r0, #41]
    cmp r1, #0
    cmpne r1, #2
    beq L_003f6d9c
L_003f6d84
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
    mov r0, #0
    pop {r4, pc}
L_003f6d9c
    mov r1, r4
    pop {r4, lr}
    mov r3, #1
    add r0, r0, #8
    b func_003f6dd4
L_003f6db0
    ldrb r1, [r0, #41]
    cmp r1, #1
    cmpne r1, #2
    bne L_003f6d84
    mov r1, r4
    pop {r4, lr}
    mov r3, #0
    add r0, r0, #8
    mov r0, r0
}
}
