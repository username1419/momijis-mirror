// gfl2::qr::QRRGBImageInfo::~QRRGBImageInfo (complete-object form) @ 0x0034bd08
// (retail span 0x0034bd08..0x0034bd60, 88 bytes, plus the 4-byte vptr literal
// 0x006487f4 at 0x0034bd5c).
//
// Destroys the two pixel planes and clears the geometry that describes them: the
// plane pointers at +0x8 and +0xc are released through GflHeapFreeMemoryBlock and
// nulled, and the words at +0x10 and +0x14 plus the two halfwords at +0x18 and +0x1a
// are zeroed in retail's order (the first plane, then the size fields, then the
// second plane, then the last word).
//
// Image symbol: _ZN4gfl22qr14QRRGBImageInfoD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x006487f4, which only the
// generated table in retail's data tail keeps, and it ends with
// `pop {r4, r5, r6, pc}`; no header declares gfl2::qr::QRRGBImageInfo either, so
// the plane fields have no names to write against.
//
// C++ equivalent:
//   QRRGBImageInfo::~QRRGBImageInfo()
//   {
//       if (pUnk8 != NULL)  { GflHeapFreeMemoryBlock(pUnk8); pUnk8 = NULL; }
//       dwUnk10 = 0;
//       nUnk18 = 0;                                       // u16
//       nUnk1a = 0;                                       // u16
//       if (pUnkc != NULL)  { GflHeapFreeMemoryBlock(pUnkc); pUnkc = NULL; }
//       dwUnk14 = 0;
//   }
extern "C"
{
__asm void _ZN4gfl22qr14QRRGBImageInfoD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #68]
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_0034bd30
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_0034bd30
    str r5, [r4, #16]
    strh r5, [r4, #24]
    strh r5, [r4, #26]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq L_0034bd50
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #12]
L_0034bd50
    mov r0, r4
    str r5, [r4, #20]
    pop {r4, r5, r6, pc}
    DCD 0x006487f4
}
}
