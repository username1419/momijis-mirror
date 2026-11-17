// gflnet2::boss::BossCheckNewArrivalDataThread::
// ~BossCheckNewArrivalDataThread @ 0x0041db78 (retail span
// 0x0041db78..0x0041dbbc, 68 bytes; the last word is the vptr literal
// 0x0064c21c).
// Complete-object destructor: publish the vtable, release the owned object at
// +0x24 through its second virtual slot, clear that slot, then return through the
// +0x10 subobject's inlined empty destructor. Runs when the boss check thread is
// torn down.
//
// Image symbol: _ZN7gflnet24boss29BossCheckNewArrivalDataThreadD1Ev
//
// Lane: asm, destructor. The vptr is a fixed literal store, and the tail is the
// inlined empty base destructor over the +0x10 subobject: `add r0, r4, #16`,
// `mov r0, r0`, `sub r0, r0, #16`. One C++ destructor definition cannot emit
// either shape.
//
// C++ sketch: store the vtable, if (m_pUnk24) m_pUnk24->vfunc_1(); m_pUnk24 = NULL;
// then run the base destructor.

extern "C"
{
__asm void _ZN7gflnet24boss29BossCheckNewArrivalDataThreadD1Ev()
{
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #36]
    ldr	r1, [pc, #44]
    cmp	r0, #0
    str	r1, [r4]
    beq |L0041dba8|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    mov	r0, #0
    str	r0, [r4, #36]
|L0041dba8|
    add	r0, r4, #16
    mov r0, r0
    sub	r0, r0, #16
    pop	{r4, pc}
    dcd 0x0064c21c
}
}
