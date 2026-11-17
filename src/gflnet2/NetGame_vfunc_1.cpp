// gflnet2::p2p::NetGame::~NetGame (deleting) @ 0x0041a848 (retail span
// 0x0041a848..0x0041a8a4, 92 bytes; 84 bytes of code plus the two literal words
// 0x0066ece8 (the instance holder) and 0x0064c190 (vptr; vtable 0x0064c188 + 8))
// Drops the shell's reference on the shared network object: it decrements the
// count in the holder at 0x0066ece8 and, when that reaches zero, destroys the
// object it points at. The game object itself is freed last.
//
// Image symbol: _ZN7gflnet23p2p7NetGameD0Ev
//
// Lane: deleting destructor plus a vptr literal. A C++ ~NetGame() emits the
// D0/D1/D2 trio as one group, and the body stores the vtable pointer 0x0064c190
// from the literal pool where C++ can only store `_ZTVN7gflnet23p2p7NetGameE + 8`
// (the group at 0x0064c188 has no row in data/extra_labels.csv)
// (notes/asm_to_cpp.md). The C++ shape would be:
//   this->vptr = 0x0064c190;
//   if (--g_netGameHolder.refCount == 0 && g_netGameHolder.pInstance)
//       delete g_netGameHolder.pInstance;
//   operator delete(this);
extern "C"
{
__asm void _ZN7gflnet23p2p7NetGameD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r5, [pc, #68]
    ldr	r0, [pc, #68]
    str	r0, [r4]
    ldr	r0, [r5, #4]
    cmp	r0, #0
    subne	r0, r0, #1
    strne	r0, [r5, #4]
    bne |L0041a890|
    ldr	r0, [r5]
    mov	r6, #0
    cmp	r0, #0
    beq |L0041a890|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r6, [r5]
|L0041a890|
    mov	r0, r4
    pop	{r4, r5, r6, lr}
    b _ZdlPv
    dcd 0x0066ece8
    dcd 0x0064c190
}
}
