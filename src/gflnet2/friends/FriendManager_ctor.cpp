// gflnet2::friends::FriendManager::FriendManager @ 0x0041ef1c (retail span
// 0x0041ef1c..0x0041ef8c, 112 bytes; the last two words are the singleton slot
// 0x006a39a8 and the vptr literal 0x0064c254).
// Singleton constructor: assert that no instance exists, publish `this` in the
// slot, then clear the state block at +0x8..+0x24 and write the vtable. The
// friend subsystem builds it once through the singleton accessor.
//
// Image symbol: _ZN7gflnet27friends13FriendManagerC1Ev
//
// Lane: asm, constructor. The body is the inlined Singleton base (assert plus
// publish) followed by a fixed-literal vptr store; C++ can only store
// `_ZTVFriendManager + 8`, whose group in the raw data tail has no export, and the
// gfl2::debug::GFLassertStop arguments are retail's three zero moves.
//
// C++ sketch: if (s_pInstance) GFLassertStop(NULL, 0, NULL); s_pInstance = this;
// clear +0x8 and +0x10..+0x24, store the vtable, clear +0x4.

#include <gflnet2/friends/FriendManager.h>

namespace gflnet2
{
namespace friends
{
__asm FriendManager::FriendManager()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_

    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r5, =0x006a39a8
    ldr     r0, [r5]
    cmp     r0, #0
    beq     Lfriendmanager_singleton_free
    mov     r2, #0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
Lfriendmanager_singleton_free
    ldr     r0, =0x0064c254
    mov     r1, #0
    str     r4, [r5]
    str     r1, [r4, #8]
    str     r0, [r4]
    add     r0, r4, #0x10
    mov     r2, r1
    mov     r3, r1
    strd    r2, [r0]
    strb    r1, [r4, #4]
    str     r1, [r4, #0x18]
    str     r1, [r4, #0x1c]
    str     r1, [r4, #0x20]
    mov     r0, r4
    str     r1, [r4, #0x24]
    pop     {r4, r5, r6, pc}
}
} // namespace friends
} // namespace gflnet2
