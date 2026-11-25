// gflnet2::p2p::proc::P2pDisconnectionWifi::vfunc_6 @ 0x00417dd0 (28-byte retail
// span, 0x00417dd0..0x00417deb).
// Table slot 0x18 drops the matchmaking client's listener registration: when the
// client at +0x34 exists, its listener word at +0x14 is cleared. The slot itself
// always reports success.
//
// Image symbol: _ZN7gflnet23p2p4proc20P2pDisconnectionWifi8FinalizeEPN4gfl24proc7ManagerE
//
// Embedded asm: the source form `if (pClient != NULL) pClient->pListener14 = NULL;
// return true;` compiles to the same six instructions without a frame, but retail
// allocates `push {r4, lr}` / `pop {r4, pc}` around a body that never uses r4.
//
// C++ shape: if the object at +0x34 exists, clear its +0x14 word; return true.
#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc20P2pDisconnectionWifi8FinalizeEPN4gfl24proc7ManagerE()
{
    push	{r4, lr}
    ldr	r0, [r0, #52]
    cmp	r0, #0
    movne	r1, #0
    strne	r1, [r0, #20]
    mov	r0, #1
    pop	{r4, pc}
}
}
