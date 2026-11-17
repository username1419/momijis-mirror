// app::util::AppQRTextureCreateUtility complete-object destructor @ 0x00315410 (retail span
// 0x00315410..0x00315454, 68 bytes: 64 of code plus a 4-byte literal pool word; vtable slot 0).
// Stores the class vptr 0x0064707c, releases the member at +0x20 through its virtual slot 1 and
// clears the pointer, then destroys the gfl2::qr::QREncodeData subobject at +0x4. It returns
// `this` and calls no base destructor.
//
// Image symbol: _ZN3app4util25AppQRTextureCreateUtilityD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the +0x20 member
// is released through a raw vtable slot.

extern "C"
{
// C++ shape: store the vptr, release +0x20 through its slot 1, run ~QREncodeData on +0x4.
__asm void _ZN3app4util25AppQRTextureCreateUtilityD1Ev()
{
    IMPORT _ZN4gfl22qr12QREncodeDataD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r1, [pc, #44]
    cmp r0, #0
    str r1, [r4]
    beq L_00315440
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #32]
L_00315440
    add r0, r4, #4
    bl _ZN4gfl22qr12QREncodeDataD1Ev
    sub r0, r0, #4
    pop {r4, pc}
    DCD 0x0064707c
}
}
