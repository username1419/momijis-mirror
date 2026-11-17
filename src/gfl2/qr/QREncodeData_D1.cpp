// gfl2::qr::QREncodeData::~QREncodeData @ 0x0034bb88 (60-byte retail span,
// 0x0034bb88..0x0034bbc4; the last word is the vptr literal).
// Complete-object destructor (vptr 0x006487e4). Republishes the vtable pointer,
// releases the module bit buffer allocated with new[] at +8, and clears the bit
// pointer and the two geometry fields +0xc/+0x10 so a reused object encodes
// nothing.
//
// Image symbol: _ZN4gfl22qr12QREncodeDataD1Ev
//
// Lane: asm. The first store publishes retail's fixed vptr literal 0x006487e4 (the
// pool word that ends the span); a C++ destructor references
// _ZTVN4gfl22qr12QREncodeDataE, which lives in the raw data tail with no scatter
// region, and one `~QREncodeData()` definition would emit D0 as well
// (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   QREncodeData::~QREncodeData()
//   {
//       if (pBits != NULL) {
//           delete[] pBits;
//           pBits = NULL;
//       }
//       width = 0;
//       height = 0;
//   }
extern "C"
{
__asm void _ZN4gfl22qr12QREncodeDataD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_0034bbb0
    bl _ZdaPv
    str r5, [r4, #8]
L_0034bbb0
    str r5, [r4, #12]
    mov r0, r4
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
    DCD 0x006487e4
}
}
