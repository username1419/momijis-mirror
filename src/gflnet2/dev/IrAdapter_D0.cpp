// gflnet2::dev::IrAdapter::~IrAdapter @ 0x00409758 (retail span
// 0x00409758..0x004097b8, 96 bytes; the last word is the vptr literal
// 0x0064bc7c).
// Deleting destructor: publish the vtable, close the three IR session handles at
// +0x40/+0x3c/+0x38 with supervisor call 0x23 and null each slot, then hand the
// object to operator delete.
//
// Image symbol: _ZN7gflnet23dev9IrAdapterD0Ev
//
// Lane: asm, destructor. The vptr is a fixed literal, and the three closes are
// the inlined `svc 0x23` supervisor leaf (nn::svc::CloseHandle) - no source form
// produces that instruction inline, and one C++ destructor definition emits the
// D0/D1 pair over two separate pins.
//
// C++ sketch: vptr = 0x0064bc7c; for each of the three handles, if (h) CloseHandle(h), h = 0;
// delete this;

extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapterD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, =0x0064bc7c
    push {r4, r5, r6, lr}
    add r4, r0, #64
    str r1, [r0]
    ldr r0, [r0, #64]
    mov r5, #0
    cmp r0, #0
    beq |h1|
    svc 0x00000023
    str r5, [r4]
|h1|
    ldr r0, [r4, #-4]!
    cmp r0, #0
    beq |h2|
    svc 0x00000023
    str r5, [r4]
|h2|
    ldr r0, [r4, #-4]!
    cmp r0, #0
    beq |h3|
    svc 0x00000023
    str r5, [r4]
|h3|
    sub r0, r4, #56
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
