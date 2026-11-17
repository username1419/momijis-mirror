// gflnet2::boss::BossManager::~BossManager @ 0x0041cbe8 (96-byte retail span, 0x0041cbe8..0x0041cc48)
//
// Deleting destructor: re-points the vptr at 0x0064c1d0, runs the shared
// teardown at 0x0041c938, then clears the singleton pointer at 0x006a39a0,
// stopping at gfl2::debug::GFLassertStop first when it was already null, and
// releases the object with operator delete.
//
// Image symbol: _ZN7gflnet24boss11BossManagerD0Ev
//
// Lane: asm. Deleting destructor: the fixed vptr literal 0x0064c1d0 is stored
// before the teardown call, the body carries a `mov r0,r0` interworking barrier
// around +0x48, and a C++ destructor would emit `_ZTV<BossManager>` plus its own
// D1 beside this D0.
//
// C++ equivalent:
//   BossManager::~BossManager()
//   {
//       func_0041c938(this, NULL);
//       if (s_pInstance == NULL)
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       s_pInstance = NULL;   // 0x006a39a0
//   }
extern "C"
{
__asm void _ZN7gflnet24boss11BossManagerD0Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    IMPORT func_0041c938
    ldr	r1, [pc, #80]
    push	{r4, r5, r6, lr}
    mov	r4, r0
    str	r1, [r0]
    mov	r1, #0
    bl func_0041c938
    add	r0, r4, #72
    mov r0, r0
    ldr	r5, [pc, #52]
    sub	r4, r0, #72
    ldr	r0, [r5]
    cmp	r0, #0
    bne |L0041cc2c|
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0041cc2c|
    mov	r0, #0
    str	r0, [r5]
    mov	r0, r4
    pop	{r4, r5, r6, lr}
    b _ZdlPv
    dcd 0x0064c1d0
    dcd 0x006a39a0
}
}
