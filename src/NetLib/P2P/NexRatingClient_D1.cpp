// NetLib::P2P::NexRatingClient::~NexRatingClient @ 0x003e68ec (retail span
// 0x003e68ec..0x003e6910, 36 bytes, plus the 4-byte vptr literal at 0x003e690c).
//
// Complete-object destructor (primary vtable slot 0x00). It installs the class
// vptr, hands the object to the teardown at 0x003e6688, and returns `this` in
// r0; the caller is the deleting form, which frees it afterwards.
//
// Image symbol: _ZN6NetLib3P2P15NexRatingClientD1Ev
//
// Lane: asm. Destructor lane: the fixed vptr literal 0x0064b3f0 is loaded from
// its DCD pool word at 0x003e690c, and the body returns `this` in r0 rather than
// the void a C++ constructor or destructor returns. The teardown at 0x003e6688
// has no proven identity (508 bytes, unported), so it keeps its func_ name.
//
// C++ equivalent:
//   NexRatingClient::~NexRatingClient()
//   {
//       func_003e6688(this);   // unproven callee
//   }

#include <NetLib/P2P/NexRatingClient.h>

extern "C"
{
__asm void _ZN6NetLib3P2P15NexRatingClientD1Ev()
{
    IMPORT func_003e6688
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    mov r0, r4
    bl func_003e6688
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064b3f0
}
}
