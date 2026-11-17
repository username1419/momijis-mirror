// NetLib::Error::NijiNetworkErrorManager deleting destructor @ 0x003f1670 (retail span
// 0x003f1670..0x003f1728, 184 bytes: 176 of code plus two pool words), vtable slot 0x4.
// Stores the manager vptr 0x0064b604, releases the array at +0x18 with operator delete[] and
// the object at +0x14 with operator delete, clears the pointer run at +0x14..+0x24, asserts
// that the singleton pointer at 0x006a3974 is still set, clears it and frees the object with
// operator delete.
//
// Image symbol: _ZN6NetLib5Error23NijiNetworkErrorManager7vfunc_1Ev
//
// Embedded asm: the vptr and the singleton slot are fixed pool literals with no relocatable
// _ZTV or symbol reference, and the assert survives as a zeroed-argument GFLassertStop call.

extern "C"
{
// C++ shape: store the vptr, release m_p18 and m_p14, clear the members, clear the singleton
// pointer, then operator delete(this).
__asm void _ZN6NetLib5Error23NijiNetworkErrorManager7vfunc_1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    ldr     r1, [pc, #168]
    push    {r4, r5, r6, lr}
    mov     r4, r0
    str     r1, [r0]
    ldr     r0, [r0, #24]
    mov     r6, #0
    cmp     r0, #0
    beq     L_next14
    bl      _ZdaPv
    str     r6, [r4, #24]
L_next14
    ldr     r0, [r4, #20]
    cmp     r0, #0
    beq     L_clear
    bl      _ZdlPv
    str     r6, [r4, #20]
L_clear
    str     r6, [r4, #28]
    str     r6, [r4, #32]
    str     r6, [r4, #36]
    ldr     r0, [r4, #24]
    add     r5, r4, #20
    cmp     r0, #0
    beq     L_singleton
    bl      _ZdaPv
    str     r6, [r5, #4]
    ldr     r0, [r5]
    cmp     r0, #0
    beq     L_singleton
    bl      _ZdlPv
    str     r6, [r5]
L_singleton
    str     r6, [r5, #8]
    str     r6, [r5, #12]
    str     r6, [r5, #16]
    ldr     r5, [pc, #44]
    ldr     r0, [r5]
    cmp     r0, #0
    bne     L_done
    mov     r2, #0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_done
    mov     r0, r4
    str     r6, [r5]
    pop     {r4, r5, r6, lr}
    b       _ZdlPv
    DCD 0x0064b604
    DCD 0x006a3974
}
}
