// app::util::AppQRTextureCreateUtility::~AppQRTextureCreateUtility @ 0x003153c4
// (76-byte retail span, 0x003153c4..0x00315410; the last word is the vptr pool
// literal at 0x0031540c).
// Deleting destructor: publishes the class vptr, releases the QR encode data held
// at +0x20 through its slot 1, destroys the embedded gfl2::qr::QREncodeData at
// +0x4, then frees the object.
//
// Image symbol: _ZN3app4util25AppQRTextureCreateUtilityD0Ev
//
// Embedded asm: the destructor stores the fixed vptr literal 0x0064707c; C++
// references _ZTV<Class>, which has no scatter region. The `sub r0, r0, #4` that
// brings the adjusted embedded-object pointer back to the primary object has no
// source form either.
extern "C"
{
// C++ shape: vptr = 0x0064707c;
//            if (pQrData != NULL) { pQrData->release(); pQrData = NULL; }
//            qrEncodeData.~QREncodeData(); operator delete(this);
__asm void _ZN3app4util25AppQRTextureCreateUtilityD0Ev()
{
    IMPORT _ZN4gfl22qr12QREncodeDataD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #60]
    ldr r1, [r0, #32]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_003153f8
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #32]
L_003153f8
    add r0, r4, #4
    bl _ZN4gfl22qr12QREncodeDataD1Ev
    pop {r4, lr}
    sub r0, r0, #4
    b _ZdlPv
    DCD 0x0064707c
}
}
