// gfl2::imagedb::ImageDBAccessor deleting destructor: the same body, then
// operator delete(this).
//
// C++ equivalent:
//   gfl2::imagedb::ImageDBAccessor::~ImageDBAccessor() {}   // deleting variant
//
// Retail span 0x003685b8..0x0036865c (164 bytes).
extern "C"
{
__asm void _ZN4gfl27imagedb15ImageDBAccessorD0Ev()
{
    IMPORT func_003bed30
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0017609c
    IMPORT _ZdlPv
    ldr r1, [pc, #152]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldrb r0, [r0, #44]
    cmp r0, #0
    beq L_0036864c
    bl func_003bed30
    ldr r0, [r4, #24]
    mov r5, #0
    cmp r0, #0
    beq L_003685f0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #24]
L_003685f0
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_00368604
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #28]
L_00368604
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00368634
    add r0, r0, #4
    bl func_0017609c
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00368634
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    str r5, [r4, #8]
L_00368634
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00368648
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #4]
L_00368648
    strb r5, [r4, #44]
L_0036864c
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00649608
}
}
