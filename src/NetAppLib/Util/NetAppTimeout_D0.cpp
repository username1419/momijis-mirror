// NetAppLib::Util::NetAppTimeout::~NetAppTimeout @ 0x00476978 (retail span
// 0x00476978..0x004769a0, 40 bytes).
//
// Deleting destructor: republishes the vptr and releases the timer object, whose
// this-pointer is written back to the adjusted base before the two barriers that
// end the body.
//
// Image symbol: _ZN9NetAppLib4Util13NetAppTimeoutD0Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064e030 where C++ emits a
// `_ZTV` reference, the deleting slot cannot be defined without its D1/D2
// siblings, and the three `mov r0,r0` instructions around the this-adjustment
// are interworking padding no source form produces (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN9NetAppLib4Util13NetAppTimeoutD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, =0x0064e030
    push {r4, lr}
    str r1, [r0], #0x20
    mov r0, r0
    sub r0, r0, #0x18
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
}
}
