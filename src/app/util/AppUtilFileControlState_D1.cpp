// app::util::AppUtilFileControlState complete-object destructor @ 0x003148d4 (retail span
// 0x003148d4..0x00314908, 52 bytes: 48 of code plus a 4-byte literal pool word; vtable slot 0).
// Stores the class vptr 0x0064703c and frees the file buffer at +0x10 through
// gfl2::heap::GflHeapFreeMemoryBlock, clearing the pointer when it was set. It returns `this` and
// calls no base destructor.
//
// Image symbol: _ZN3app4util23AppUtilFileControlStateD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV.

extern "C"
{
// C++ shape: store the vptr, then free the buffer at +0x10 and null it.
__asm void _ZN3app4util23AppUtilFileControlStateD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, [pc, #28]
    cmp r0, #0
    str r1, [r4]
    beq L_003148fc
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #16]
L_003148fc
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064703c
}
}
