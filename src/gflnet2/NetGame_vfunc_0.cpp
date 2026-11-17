// gflnet2::p2p::NetGame::~NetGame @ 0x0041a8a4 (88-byte retail span, 0x0041a8a4..0x0041a8fc)
//
// Complete-object destructor: re-points the vptr at 0x0064c190 and drops the
// reference count at 0x0066ece8; when the count reaches zero the recorded
// net-game object is released through slot 1 of its vtable and the slot is
// cleared.
//
// Image symbol: _ZN7gflnet23p2p7NetGameD1Ev
//
// Lane: asm. Complete-object destructor group pin (D1) with the fixed vptr
// literal 0x0064c190; the C++ spelling emits its own D0 and `_ZTV<NetGame>`.
//
// C++ equivalent:
//   NetGame::~NetGame()
//   {
//       if (s_refCount != 0 && --s_refCount != 0)
//       {
//           return;
//       }
//       if (s_pInstance != NULL)
//       {
//           s_pInstance->vfunc_1();
//           s_pInstance = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN7gflnet23p2p7NetGameD1Ev()
{
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [pc, #64]
    ldr	r5, [pc, #64]
    str	r0, [r4]
    ldr	r0, [r5, #4]
    cmp	r0, #0
    subne	r0, r0, #1
    strne	r0, [r5, #4]
    bne |L0041a8ec|
    ldr	r0, [r5]
    mov	r6, #0
    cmp	r0, #0
    beq |L0041a8ec|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r6, [r5]
|L0041a8ec|
    mov	r0, r4
    pop	{r4, r5, r6, pc}
    dcd 0x0064c190
    dcd 0x0066ece8
}
}
