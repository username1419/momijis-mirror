// gflnet2::boss::BossCheckNewArrivalDataThread::~BossCheckNewArrivalDataThread
// (deleting) @ 0x0041db2c (retail span 0x0041db2c..0x0041db78, 76 bytes; 72 bytes
// of code plus the vptr literal 0x0064c21c)
// Destroys the boss task thread when the shell drops it: it puts the thread
// vtable back, releases the owned task object at +0x24 through its virtual
// destructor, clears the pointer and frees the thread object.
//
// Image symbol: _ZN7gflnet24boss29BossCheckNewArrivalDataThreadD0Ev
//
// Lane: deleting destructor, plus the subobject fold. A C++
// ~BossCheckNewArrivalDataThread() emits the D0/D1/D2 trio as one group; the body
// also stores the vtable pointer 0x0064c21c from a fixed literal (no `_ZTV` row
// exists for the class) and carries armcc's `add r0,r4,#16` / `sub r0,r0,#16`
// subobject fold around a `mov r0,r0` barrier (notes/asm_to_cpp.md). The C++
// shape would be:
//   this->vptr = 0x0064c21c;
//   if (this->pTask24 != NULL) { delete this->pTask24; this->pTask24 = NULL; }
//   operator delete(this);
extern "C"
{
__asm void _ZN7gflnet24boss29BossCheckNewArrivalDataThreadD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    ldr	r2, [pc, #60]
    ldr	r1, [r0, #36]
    mov	r4, r0
    str	r2, [r0]
    cmp	r1, #0
    beq |L0041db60|
    ldr	r0, [r1]
    ldr	r2, [r0, #4]
    mov	r0, r1
    blx r2
    mov	r0, #0
    str	r0, [r4, #36]
|L0041db60|
    add	r0, r4, #16
    mov r0, r0
    pop	{r4, lr}
    sub	r0, r0, #16
    b _ZdlPv
    dcd 0x0064c21c
}
}
