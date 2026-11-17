// NetAppLib::System::ApplicationSystemBase::Destroy @ 0x0047bd8c (retail span
// 0x0047bd8c..0x0047bef8, 364 bytes).
//
// Releases everything the application system built, in reverse creation order:
// the font, the icon data, the rendering-manager array (a vector delete), the
// message menu, the icon utility, the allocator, the frame manager and the
// resource manager, nulling each field behind it. It also drops the counts the
// frame procedure keeps for the array it references.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv
//
// Lane: asm. The body is a chain of destructor calls that each leave through a
// different vtable slot of a class that is not declared anywhere in this tree
// (AppToolBaseGrpFont slot +0x00, NetAppTrainerIconUtility +0x04, nijiAllocator
// +0x04, ResourceManager +0x18 before it is replaced), and the rendering-manager
// array is released with `__aeabi_vec_delete` plus its destructor's address as a
// literal. Writing those calls needs the six classes' headers first, so the span
// stays asm (notes/asm_to_cpp.md).

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv()
{
    IMPORT _ZdlPv
    IMPORT func_002fdc48
    IMPORT func_00301ab4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r5, #0
    cmp r0, #0
    beq |L0047bdc8|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #48]
    cmp r0, #0
    beq |L0047bdc8|
    bl func_002fdc48
    bl _ZdlPv
    str r5, [r4, #48]
|L0047bdc8|
    ldr r0, [r4, #44]
    cmp r0, #0
    beq |L0047bde4|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]
|L0047bde4|
    ldr r0, [r4, #60]
    str r5, [r0, #52]
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |L0047be08|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]
|L0047be08|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047be24|
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #36]
|L0047be24|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047be40|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]
|L0047be40|
    ldr r0, [r4, #60]
    str r5, [r0, #48]
    ldr r0, [r4, #28]
    cmp r0, #0
    beq |L0047be64|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #28]
|L0047be64|
    ldr r0, [r4, #24]
    str r5, [r4, #20]
    cmp r0, #0
    beq |L0047be80|
    ldr r1, [pc, #120]
    blx func_00301ab4
    str r5, [r4, #24]
|L0047be80|
    ldr r0, [r4, #16]
    cmp r0, #0
    beq |L0047be9c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]
|L0047be9c|
    ldr r0, [r4, #60]
    str r5, [r0, #44]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L0047bec0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]
|L0047bec0|
    ldr r0, [r4, #60]
    str r5, [r0, #40]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L0047bedc|
    bl _ZdlPv
    str r5, [r4, #8]
|L0047bedc|
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L0047bef0|
    bl _ZdlPv
    str r5, [r4, #4]
|L0047bef0|
    pop {r4, r5, r6, pc}
    DCD 0x00313610
}
}
