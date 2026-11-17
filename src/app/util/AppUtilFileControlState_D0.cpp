// app::util::AppUtilFileControlState::~AppUtilFileControlState (deleting)
// @ 0x0031489c (retail span 0x0031489c..0x003148d4, 56 bytes).
// Deleting destructor: stores the vptr literal 0x0064703c, frees the heap block at
// +0x10 through gfl2::heap::GflHeapFreeMemoryBlock, clears the pointer and tail
// branches to operator delete.
//
// Image symbol: _ZN3app4util23AppUtilFileControlStateD0Ev
//
// Lane: asm-dtor. The fixed vptr literal 0x0064703c cannot be spelled without a
// _ZTV reference, and a C++ destructor definition emits the D0/D1/D2 trio plus the
// key-function _ZTV; the D1 sibling is its own pin at 0x003148d4.
//
// C++ shape: vptr = 0x0064703c; if (pBlock) GflHeapFreeMemoryBlock(pBlock);
// pBlock = NULL; operator delete(this);

extern "C"
{
__asm void _ZN3app4util23AppUtilFileControlStateD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #36]
    ldr r0, [r0, #16]
    str r1, [r4]
    cmp r0, #0
    beq L_003148c4
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #16]
L_003148c4
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064703c
}
}
