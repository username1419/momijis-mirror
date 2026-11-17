// NetLib::Wifi::SubscriptionManager::vfunc_4 @ 0x003efdac (84-byte retail span,
// 0x003efdac..0x003efe00).
//
// Shutdown slot: it rewrites the two vptrs of this object's vtable group (0x0064b5a0 and
// 0x0064b5a0 + 0x24), runs the teardown at 0x003ef724 and clears the managed singleton pointer
// at 0x006a3970, asserting that it was still set.
//
// Image symbol: _ZN6NetLib4Wifi19SubscriptionManager7vfunc_4Ev
//
// Lane: asm. The body stores two fixed vptr literals (0x0064b5a0, 0x0064b5c4); C++ stores
// _ZTV references instead, and the singleton slot is not declared in the class header.
//
// C++ equivalent, apart from the two literal vptr stores:
//   NetLib::Wifi::SubscriptionManager* NetLib::Wifi::SubscriptionManager::vfunc_4()
//   {
//       func_003ef724(this);
//       if (pSubscriptionManager == NULL)
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       pSubscriptionManager = NULL;
//       return this;
//   }
extern "C"
{
__asm void _ZN6NetLib4Wifi19SubscriptionManager7vfunc_4Ev()
{
    IMPORT func_003ef724
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #60]
    add     r1, r0, #0x24
    strd    r0, [r4]
    mov     r0, r4
    bl      func_003ef724
    ldr     r5, [pc, #44]
    ldr     r0, [r5]
    cmp     r0, #0
    bne     L_done
    mov     r2, #0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_done
    mov     r0, #0
    str     r0, [r5]
    mov     r0, r4
    pop     {r4, r5, r6, pc}
    DCD 0x0064b5a0
    DCD 0x006a3970
}
}
