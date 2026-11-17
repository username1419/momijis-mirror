// gfl2::qr::QRRGBImageInfo @ 0x0034bcac (92-byte retail span,
// 0x0034bcac..0x0034bd08).
// Deleting destructor of the QR RGB plane holder: republishes the vptr, zeroes
// the width/height/stride words, frees the two plane blocks at +0x8 and +0xc
// through gfl2::heap::GflHeapFreeMemoryBlock, then releases the object through
// _ZdlPv.
//
// Image symbol: _ZN4gfl22qr14QRRGBImageInfoD0Ev
//
// C++ equivalent:
//   if (pPlane0 != NULL) { GflHeapFreeMemoryBlock(pPlane0); pPlane0 = NULL; }
//   width = height = stride = 0;
//   if (pPlane1 != NULL) { GflHeapFreeMemoryBlock(pPlane1); pPlane1 = NULL; }
//   operator delete(this);
//
// Lane: asm. A D0 has no C++ spelling (the compiler generates it), the vptr is
// the fixed literal 0x006487f4 from the raw data tail, and the delete tail-
// branches into _ZdlPv. The complete-object sibling is 0x0034bd08.
extern "C"
{
__asm void _ZN4gfl22qr14QRRGBImageInfoD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, [pc, #80]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    beq L_0034bcd4
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_0034bcd4
    str r5, [r4, #16]
    strh r5, [r4, #24]
    strh r5, [r4, #26]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq L_0034bcf4
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #12]
L_0034bcf4
    mov r0, r4
    str r5, [r4, #20]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006487f4
}
}
