// Field::EventAppCall::vfunc_5 @ 0x00391410 (retail span 0x00391410..0x00391450, 64 bytes),
// vtable slot 0x14.
// Releases the two heap buffers the event allocated: the one at +0x20 when the flag byte at +0x24 is
// set (pointer and flag both cleared), and the one at +0xa0 when it is non-null. Both go back through
// gfl2::heap::GflHeapFreeMemoryBlock.
//
// Image symbol: _ZN5Field12EventAppCall6FinishEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: both releases rejoin at one epilogue and share a single zero register for the cleared
// pointer, the flag byte and the slot at +0xa0, which a C++ body keeps in separate stores.

#include <Field/EventAppCall.h>

extern "C"
{
// C++ shape: if (m_flag24 != 0) { FreeBlock(m_pBuffer20); m_pBuffer20 = NULL; m_flag24 = 0; }
//            if (m_pBufferA0 != NULL) { FreeBlock(m_pBufferA0); m_pBufferA0 = NULL; }
__asm void _ZN5Field12EventAppCall6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldrb	r0, [r0, #36]
    mov	r5, #0
    cmp	r0, #0
    beq L_00391438
    ldr	r0, [r4, #32]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str	r5, [r4, #32]
    strb	r5, [r4, #36]
L_00391438
    ldr	r0, [r4, #160]
    cmp	r0, #0
    beq L_0039144c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str	r5, [r4, #160]
L_0039144c
    pop	{r4, r5, r6, pc}
}
}
