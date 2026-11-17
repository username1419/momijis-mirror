// app::util::AppCountryRegionNameUtility::~AppCountryRegionNameUtility
// @ 0x003159c8 (retail span 0x003159c8..0x00315ac4, 252 bytes).
// Tears the utility down: rewrites the vptr literal 0x0064709c, deletes the name
// records hanging off the list at +0x809c, frees the buffers at +0x80a0..+0x80ac
// and +0x14, deletes the heap at +0x10 through gfl2::heap::Manager::DeleteHeap and
// resets the id at +0xc to -1.
//
// Image symbol: _ZN3app4util27AppCountryRegionNameUtilityD1Ev
//
// Lane: asm-dtor. The vptr store is the fixed data-tail literal 0x0064709c with no
// relocatable _ZTV, and one C++ destructor definition also emits the D0/D1/D2
// trio, leaving the unpinned siblings without a region.
//
// C++ shape: vptr = 0x0064709c; for each name record delete the payload at +0x8;
// delete[] the four buffers; Manager::DeleteHeap(pHeap); field_0xc = -1;

extern "C"
{
__asm void _ZN3app4util27AppCountryRegionNameUtilityD1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    IMPORT func_003608b8
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    add r5, r6, #32768
    ldr r0, [pc, #228]
    add r5, r5, #156
    mov r7, #0
    str r0, [r6]
    ldr r0, [r5]
    ldr r4, [r0, #4]
    cmp r4, r0
    beq L_00315a20
L_003159f4
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00315a10
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #8]
L_00315a10
    ldr r4, [r4, #4]
    ldr r0, [r5]
    cmp r4, r0
    bne L_003159f4
L_00315a20
    ldr r0, [r5, #4]
    cmp r0, #0
    beq L_00315a34
    bl _ZdaPv
    str r7, [r5, #4]
L_00315a34
    ldr r0, [r5]
    cmp r0, #0
    beq L_00315a48
    bl _ZdlPv
    str r7, [r5]
L_00315a48
    str r7, [r5, #8]
    str r7, [r5, #12]
    str r7, [r5, #16]
    ldr r0, [r6, #20]
    cmp r0, #0
    beq L_00315a68
    bl _ZdaPv
    str r7, [r6, #20]
L_00315a68
    ldr r0, [r6, #16]
    bl func_003608b8
    mvn r0, #0
    str r0, [r6, #12]
    ldr r0, [r5, #4]
    cmp r0, #0
    beq L_00315a8c
    bl _ZdaPv
    str r7, [r5, #4]
L_00315a8c
    ldr r0, [r5]
    cmp r0, #0
    beq L_00315aa0
    bl _ZdlPv
    str r7, [r5]
L_00315aa0
    str r7, [r5, #8]
    sub r0, r5, #32768
    str r7, [r5, #12]
    sub r0, r0, #132
    str r7, [r5, #16]
    mov r0, r0
    sub r0, r0, #24
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0064709c
}
}
