// gflnet2::friends::FriendLoginThread::~FriendLoginThread @ 0x0041f23c (76-byte retail span, 0x0041f23c..0x0041f288)
//
// Deleting destructor: re-points the vptr at 0x0064c264, releases the object at
// +0x20 through its own vtable when it exists, writes -1 to +0x1c and frees
// itself with operator delete.
//
// Image symbol: _ZN7gflnet27friends17FriendLoginThreadD0Ev
//
// Lane: asm. Deleting destructor: fixed vptr literal 0x0064c264, and the C++
// spelling would also emit the D1 slot and `_ZTV<FriendLoginThread>`.
//
// C++ equivalent:
//   FriendLoginThread::~FriendLoginThread()
//   {
//       if (m_p20 != NULL)
//       {
//           m_p20->vfunc_1();
//           m_p20 = NULL;
//       }
//       m_handle1c = -1;
//   }
extern "C"
{
__asm void _ZN7gflnet27friends17FriendLoginThreadD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    ldr	r2, [pc, #60]
    ldr	r1, [r0, #32]
    mov	r4, r0
    str	r2, [r0]
    cmp	r1, #0
    beq |L0041f270|
    ldr	r0, [r1]
    ldr	r2, [r0, #4]
    mov	r0, r1
    blx r2
    mov	r0, #0
    str	r0, [r4, #32]
|L0041f270|
    mvn	r0, #0
    str	r0, [r4, #28]
    mov	r0, r4
    pop	{r4, lr}
    b _ZdlPv
    dcd 0x0064c264
}
}
