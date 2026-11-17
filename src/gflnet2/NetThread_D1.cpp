// gflnet2::base::NetThread complete-object destructor @ 0x0041b350 (60-byte retail span,
// 0x0041b350..0x0041b38c; the last word is the vtable literal 0x0064c1b0).
// Slot 0 of the class vtable: it repoints the vptr, then releases the thread object held
// at +8 through its own virtual slot 1 and clears the pointer.
//
// Image symbol: _ZN7gflnet24base9NetThreadD1Ev
//
// Embedded asm: the vptr store is the fixed data-tail address 0x0064c1b0, which C++ would
// spell as a _ZTV reference in a region the link does not have; the release is a manual
// vtable-slot load (slot 1 of the thread object) rather than a named method, and a C++
// destructor also emits the D0/D2 variants beside this one.

extern "C"
{
// C++ shape: m_vptr = (void*)0x0064c1b0;
//           if (m_p08 != NULL) { m_p08->vfunc_1(); m_p08 = NULL; }
__asm void _ZN7gflnet24base9NetThreadD1Ev()
{
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #8]
    ldr	r1, [pc, #36]
    cmp	r0, #0
    str	r1, [r4]
    beq |L0041b380|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    mov	r0, #0
    str	r0, [r4, #8]
|L0041b380|
    mov	r0, r4
    pop	{r4, pc}
    dcd 0x0064c1b0
}
}
