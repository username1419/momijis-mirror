// gflnet2::ServerClient::ServerClientRequestManager deleting destructor @ 0x00407ed0
// (84-byte retail span, 0x00407ed0..0x00407f24; the four trailing words are the vtable
// literal 0x0064bc4c, the singleton address 0x006a3990 and two branch words).
// Slot 1 of the class vtable: it repoints the vptr, runs the shared teardown at
// 0x00407ae8, then asserts that the published instance is still this object before
// clearing it and tail-calling operator delete on the manager itself.
//
// Image symbol: _ZN7gflnet212ServerClient26ServerClientRequestManagerD0Ev
//
// Embedded asm: the vptr store is the fixed data-tail address 0x0064bc4c (C++ would
// reference _ZTV in a region the link does not have), and the assert is emitted as a
// zeroed GFLassertStop argument setup, which is the shape no source form reproduces.

extern "C"
{
// C++ shape: this->~ServerClientRequestManager(); teardown();
//           GFLassertStop(instance != NULL, ...); instance = NULL; operator delete(this);
__asm void _ZN7gflnet212ServerClient26ServerClientRequestManagerD0Ev()
{
    IMPORT func_00407ae8
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064bc4c
    str r0, [r4]
    mov r0, r4
    bl func_00407ae8
    ldr r5, =0x006a3990
    ldr r0, [r5]
    cmp r0, #0
    bne |set_backptr|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|set_backptr|
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
