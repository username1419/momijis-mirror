// NetLib::Pgl::PGLConnector vtable slot 0x10: the above teardown followed by
// operator delete.
// C++ equivalent: PGLConnector::~PGLConnector() { this->vfunc_3(); operator delete(this); }
extern "C"
{
__asm void _ZN6NetLib3Pgl12PGLConnectorD0Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    IMPORT func_003f803c
    IMPORT func_003eb8c4
    IMPORT func_003eb908
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #104]
    add     r1, r0, #0x20
    strd    r0, [r4]
    bl      _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    add     r1, r4, #4
    bl      func_003f803c
    ldrb    r0, [r4, #0xb50]
    cmp     r0, #0
    beq     L_done
    ldr     r0, [r4, #0xb5c]
    add     r5, r4, #2048
    add     r5, r5, #860
    cmp     r0, #0
    mov     r6, #0
    beq     L_clearflag
    mov     r1, r4
    bl      func_003eb8c4
    ldr     r0, [r5]
    bl      func_003eb908
    ldr     r0, [r4, #0xb5c]
    cmp     r0, #0
    beq     L_clearflag
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str     r6, [r5]
L_clearflag
    strb    r6, [r4, #0xb50]
L_done
    mov     r0, r4
    pop     {r4, r5, r6, lr}
    b       _ZdlPv
    DCD 0x0064b480
}
}
