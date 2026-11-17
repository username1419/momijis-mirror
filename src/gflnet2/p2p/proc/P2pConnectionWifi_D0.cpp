// gflnet2::p2p::proc::P2pConnectionWifi::~P2pConnectionWifi (deleting) @
// 0x00417a00 (88-byte retail span, 0x00417a00..0x00417a58; the literal pool is at
// +0x50).
// Installs the two subobject vptrs of the listener hierarchy (0x0064bf68 for the
// primary object, 0x00649304 for the +0xc subobject), destroys the two
// nn::nex::CallContext members at +0xb0 and +0x130, frees the heap block at +0x14
// and finally releases the storage through 0x00301810.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifiD0Ev
//
// Embedded asm: the body stores the fixed vptr literals 0x0064bf68 and 0x00649304
// and walks the object with post-indexed stores (`str r1,[r0],#44`), which a C++
// deleting destructor cannot produce: it would reference `_ZTVP2pConnectionWifi`,
// which has no scatter region.
//
// C++ shape: install both subobject vptrs, destroy the two CallContext members,
// free the +0x14 block and delete this.
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifiD0Ev()
{
    IMPORT _ZN2nn3nex11CallContextD1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_00301810
    ldr	r1, [pc, #72]
    push	{r4, lr}
    str	r1, [r0], #44
    add	r2, r1, #68
    str	r2, [r0], #260
    bl      _ZN2nn3nex11CallContextD1Ev
    sub	r0, r0, #96
    bl      _ZN2nn3nex11CallContextD1Ev
    sub	r4, r0, #208
    ldr	r0, [pc, #40]
    str	r0, [r4]
    ldr	r0, [r4, #20]
    cmp	r0, #0
    beq     L_00417a44
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_00417a44
    mov	r0, r4
    pop	{r4, lr}
    b       func_00301810
    dcd     0x0064bf68
    dcd     0x00649304
}
}
