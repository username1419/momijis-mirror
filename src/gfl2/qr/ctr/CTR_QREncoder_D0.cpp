// gfl2::qr::ctr::CTR_QREncoder deleting destructor.
//
// C++ equivalent:
//   void CTR_QREncoder::D0()
//   {
//     this->vptr = 0x00648804;
//     if (this->pEncodeBuf != NULL) gfl2::heap::GflHeapFreeMemoryBlock(this->pEncodeBuf, h);
//     if (this->pExecutor != NULL) { delete this->pExecutor; this->pExecutor = NULL; }
//     if (this->pData != NULL)     { delete this->pData;     this->pData = NULL; }
//     operator delete(this);
//   }
//
// Retail span 0x0034c09c..0x0034c104 (104 bytes, one literal word).
extern "C"
{
__asm void _ZN4gfl22qr3ctr13CTR_QREncoderD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #84]
    ldr r0, [r0, #28]
    str r1, [r4]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #12]
    mov r5, #0
    cmp r0, #0
    beq L_0034c0d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]
L_0034c0d8
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_0034c0f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]
L_0034c0f4
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00648804
}
}
