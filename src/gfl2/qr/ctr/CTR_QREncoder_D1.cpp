// gfl2::qr::ctr::CTR_QREncoder::~CTR_QREncoder @ 0x0034c104 (100-byte retail
// span, 0x0034c104..0x0034c168, one literal word).
// Complete-object destructor of the QR encoder: publishes the vptr, frees the
// encoded image buffer at +0x1c through GflHeapFreeMemoryBlock, then deletes the
// two owned helper objects at +0xc and +0x10 through their deleting slots (+0x4)
// and clears both fields.
//
// Image symbol: _ZN4gfl22qr3ctr13CTR_QREncoderD1Ev
//
// Lane: asm. The vptr is a fixed literal (the trailing DCD 0x00648804) with no
// exported `_ZTV`, and a C++ destructor definition emits D0/D1/D2 together where
// this span holds D1 alone. The two helper releases go through the vtable's
// deleting slot and then store zero, so no C++ `delete` statement produces them.
//
// C++ equivalent:
//   CTR_QREncoder::~CTR_QREncoder()
//   {
//       pVptr = 0x00648804;
//       if (pEncodeBuf != NULL) GflHeapFreeMemoryBlock(pEncodeBuf);
//       if (pExecutor != NULL) { pExecutor->D0(); pExecutor = NULL; }
//       if (pData != NULL) { pData->D0(); pData = NULL; }
//   }
extern "C"
{
__asm void _ZN4gfl22qr3ctr13CTR_QREncoderD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r1, [pc, #76]
    cmp r0, #0
    str r1, [r4]
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #12]
    mov r5, #0
    cmp r0, #0
    beq L_0034c140
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]
L_0034c140
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_0034c15c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]
L_0034c15c
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648804
}
}
